cmake_minimum_required(VERSION 3.25)
project(MDNF_master)

set(CMAKE_CXX_STANDARD 20)

find_package(Qt6Widgets REQUIRED)
qt_standard_project_setup()

add_executable(MDNF_master
        main.cpp
        mainwindow.cpp)

target_link_libraries(MDNF_master Qt6::Widgets)

set( CMAKE_AUTOMOC ON )