cmake_minimum_required(VERSION 3.21)
project(ccpp2026)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

add_executable(p01_running_letter level1/p01_running_letter/main.c)

add_executable(p02_is_prime  level1/p02_is_prime/main.c
        level1/p02_is_prime/is_prime.c
        level1/p02_is_prime/is_prime.h)

target_link_libraries(p02_is_prime m)

add_executable(p03_all_primes  level1/p03_all_primes/main.c)

target_link_libraries(p03_all_primes m)

add_executable(p04_hanoi  level1/p04_hanoi/main.c)

add_executable(p05_maze  level1/p05_maze/main.c)

add_executable(p06_push_boxes  level1/p06_push_boxes/main.c)

add_executable(p07_linked_list  level1/p07_linked_list/main.c)

add_executable(p08_warehouse  level1/p08_warehouse/main.c)

add_executable(p09_safe_array_cpp  level1/p09_safe_array_cpp/main.cpp)

add_executable(p10_zoo_cpp  level1/p10_zoo_cpp/main.cpp)

add_executable(five_in_a_row 课程设计/main.c
        课程设计/game_engine.c
        课程设计/game_engine.h
        课程设计/input.c
        课程设计/input.h
        课程设计/evaluator.c
        课程设计/evaluator.h
        课程设计/decider.c
        课程设计/decider.h
        课程设计/patterns_table_mgr.c
        课程设计/patterns_table_mgr.h
        课程设计/patterns_table.h
)

target_link_libraries(five_in_a_row m)

#target_compile_options(five_in_a_row PRIVATE
#        -fsanitize=address
#        -fno-omit-frame-pointer
#        -g
#        -O1
#)
#
#target_link_options(five_in_a_row PRIVATE
#        -fsanitize=address
#)
