cmake_minimum_required(VERSION 3.14)
project(MyProject)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_library(mycode src/math.cc)

enable_testing()

find_package(GTest REQUIRED)

add_executable(runTests tests/test_math.cc)
target_link_libraries(runTests mycode GTest::GTest GTest::Main pthread)

include(GoogleTest)
gtest_discover_tests(runTests)
