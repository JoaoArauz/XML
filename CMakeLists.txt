cmake_minimum_required(VERSION 4.1)
project(XML)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
include(FetchContent)

FetchContent_Declare(
        tinyxml2
        GIT_REPOSITORY https://github.com/leethomason/tinyxml2.git
        GIT_TAG 10.0.0
)
FetchContent_MakeAvailable(tinyxml2)

add_executable(XML main.cpp)

target_link_libraries(XML PRIVATE tinyxml2)