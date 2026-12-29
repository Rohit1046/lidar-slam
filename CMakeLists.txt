# Set the minimum required version of CMAKE
cmake_minimum_required(VERSION 3.20)

# Set the default build type if not specified
# RelWithDebInfo optimizes so packages like eigen can run very quickly
# Cache string leaves a note, and the force ensures that the compiler immediately remembers and uses it
if (NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE "RelWithDebInfo" CACHE STRING "Choose the type of build" FORCE)
endif()

#set project version and name, CXX stands for C++
project(lidar-slam VERSION 1.0 LANGUAGES CXX)


set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
# TODO: add symlink once executable is added

#Set C++ standard, force it to always be used
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED True)
set(CMAKE_CXX_EXTENSIONS OFF)

include(CTest)

option(BUILD_TESTS "Build the test suite" ON)
option(BUILD_VIZ "Build the visualization tools" ON)

# if(BUILD_TESTS)
#     add_subdirectory(tests)
# endif()

# if(BUILD_VIZ)
#     add_subdirectory(viz)
# endif()

# TODO: uncomment above when added

# TODO: add option for GTSAM once included 

# TODO: Strict warning flags: Enable -Wall, -Wextra, and -Wpedantic—and keep in mind it's cleaner to attach these to your own targets rather than globally, so third-party headers don't flood your terminal with warnings.


# Packages!

include(FetchContent)

# Eigen
FetchContent_Declare(
    Eigen
    GIT_REPOSITORY https://gitlab.com/libeigen/eigen.git
    GIT_TAG 5.0.1
    GIT_SHALLOW TRUE
    EXCLUDE_FROM_ALL
)

#Exclude eigen tests to speed up building
set(EIGEN_BUILD_TESTING OFF CACHE BOOL "" FORCE)
set(EIGEN_BUILD_DOC     OFF CACHE BOOL "" FORCE)
set(BUILD_TESTING       OFF CACHE BOOL "" FORCE)

FetchContent_MakeAvailable(Eigen)

# TODO: target link libraries for eigen

#GoogleTest

FetchContent_Declare(
    GoogleTest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG main
    GIT_SHALLOW TRUE
    EXCLUDE_FROM_ALL
)

FetchContent_MakeAvailable(GoogleTest)

# TODO: target link libraries for GoogleTest



#Rerun sdk

FetchContent_Declare(
    rerun_sdk
    URL https://github.com/rerun-io/rerun/releases/latest/download/rerun_cpp_sdk.zip
)

FetchContent_MakeAvailable(rerun_sdk)

# TODO: target link libraries for rerun_sdk
# TODO: instal pip rerunsdk for the viewer

# TODO: Create github actions workflow