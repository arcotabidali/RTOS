# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

file(MAKE_DIRECTORY
  "/home/abid/esp/esp-idf/components/bootloader/subproject"
  "/home/abid/Documents/Embedded/RTOS/blink/build/bootloader"
  "/home/abid/Documents/Embedded/RTOS/blink/build/bootloader-prefix"
  "/home/abid/Documents/Embedded/RTOS/blink/build/bootloader-prefix/tmp"
  "/home/abid/Documents/Embedded/RTOS/blink/build/bootloader-prefix/src/bootloader-stamp"
  "/home/abid/Documents/Embedded/RTOS/blink/build/bootloader-prefix/src"
  "/home/abid/Documents/Embedded/RTOS/blink/build/bootloader-prefix/src/bootloader-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "/home/abid/Documents/Embedded/RTOS/blink/build/bootloader-prefix/src/bootloader-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "/home/abid/Documents/Embedded/RTOS/blink/build/bootloader-prefix/src/bootloader-stamp${cfgdir}") # cfgdir has leading slash
endif()
