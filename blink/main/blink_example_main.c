#include <stdio.h>
#include <stdint.h>
#include "freertos/FreeRTOS.h"
#include "freertos/timers.h"
#include "freertos/task.h"
#include "esp_timer.h"


struct xTaskParameter
{
  char pcStr[32];
  uint8_t uSleepTime;
};


static struct xTaskParameter xTask1Parameters = {.pcStr = "task1", .uSleepTime = 1};
static struct xTaskParameter xTask2Parameters = {.pcStr = "task2", .uSleepTime = 10};
static struct xTaskParameter xTask3Parameters = {.pcStr = "task3", .uSleepTime = 20};

static TaskHandle_t xTcb1;
static TaskHandle_t xTcb2;
static TaskHandle_t xTcb3;



void vPrintTask(void *parameters)
{

  struct xTaskParameter *xMyParameters = (struct xTaskParameter *) parameters;

  for(uint32_t i=0; i<=255; i++)
  { 
    printf("%s : %lu\n", xMyParameters->pcStr, i);
    vTaskDelay(xMyParameters->uSleepTime / portTICK_PERIOD_MS);
  }

  vTaskDelete(NULL);

}

void app_main(void)
{

  xTaskCreate(&vPrintTask, "task1", 2048, &xTask1Parameters, 1, &xTcb1);
  xTaskCreate(&vPrintTask, "task2", 2048, &xTask2Parameters, 1, &xTcb2);
  xTaskCreate(&vPrintTask, "task3", 2048, &xTask3Parameters, 1, &xTcb3);
  
}


/*
#include "FreeRTOS.h"
#include "semphr.h" // For mutex

#define CIRCULAR_BUFFER_SIZE 100

typedef struct
{
    uint8_t buffer[CIRCULAR_BUFFER_SIZE];
    size_t head;
    size_t tail;
    SemaphoreHandle_t xMutex; // Mutex for thread safety
} CircularBuffer_t;

CircularBuffer_t xMyCircularBuffer;

void vCircularBufferInit(void)
{
    xMyCircularBuffer.head = 0;
    xMyCircularBuffer.tail = 0;
    xMyCircularBuffer.xMutex = xSemaphoreCreateMutex();
    if (xMyCircularBuffer.xMutex == NULL)
    {
        // Handle error
    }
}

void vCircularBufferWrite(uint8_t ucData)
{
    xSemaphoreTake(xMyCircularBuffer.xMutex, portMAX_DELAY);
    // Add data, handle wrap-around, and potentially overwrite oldest data
    // ... (implementation details for circular buffer logic) ...
    xSemaphoreGive(xMyCircularBuffer.xMutex);
}

uint8_t ucCircularBufferRead(void)
{
    uint8_t ucData;
    xSemaphoreTake(xMyCircularBuffer.xMutex, portMAX_DELAY);
    // Read data, handle wrap-around, and check for empty buffer
    // ... (implementation details for circular buffer logic) ...
    xSemaphoreGive(xMyCircularBuffer.xMutex);
    return ucData;
}

*/