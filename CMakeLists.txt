cmake_minimum_required(VERSION 4.2)
project(C_data_structures C)

set(CMAKE_C_STANDARD 11)

add_executable(C_data_structures tests/list.c
        src/list.c
        includes/list.h)
