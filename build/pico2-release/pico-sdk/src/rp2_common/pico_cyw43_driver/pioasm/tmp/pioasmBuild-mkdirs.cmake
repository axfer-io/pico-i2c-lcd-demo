# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

file(MAKE_DIRECTORY
  "/home/axfer/pico/pico-sdk/tools/pioasm"
  "/home/axfer/src/pico_C_Projects/pico-fw-template/build/pico2-release/pioasm"
  "/home/axfer/src/pico_C_Projects/pico-fw-template/build/pico2-release/pioasm-install"
  "/home/axfer/src/pico_C_Projects/pico-fw-template/build/pico2-release/pico-sdk/src/rp2_common/pico_cyw43_driver/pioasm/tmp"
  "/home/axfer/src/pico_C_Projects/pico-fw-template/build/pico2-release/pico-sdk/src/rp2_common/pico_cyw43_driver/pioasm/src/pioasmBuild-stamp"
  "/home/axfer/src/pico_C_Projects/pico-fw-template/build/pico2-release/pico-sdk/src/rp2_common/pico_cyw43_driver/pioasm/src"
  "/home/axfer/src/pico_C_Projects/pico-fw-template/build/pico2-release/pico-sdk/src/rp2_common/pico_cyw43_driver/pioasm/src/pioasmBuild-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "/home/axfer/src/pico_C_Projects/pico-fw-template/build/pico2-release/pico-sdk/src/rp2_common/pico_cyw43_driver/pioasm/src/pioasmBuild-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "/home/axfer/src/pico_C_Projects/pico-fw-template/build/pico2-release/pico-sdk/src/rp2_common/pico_cyw43_driver/pioasm/src/pioasmBuild-stamp${cfgdir}") # cfgdir has leading slash
endif()
