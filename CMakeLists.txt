cmake_minimum_required(VERSION 3.20)
project(AoC-cpp CXX)

# Use C++20 standard
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find all main.cpp files nested anywhere inside a folder named "Day*"
file(GLOB_RECURSE DAY_SOURCES "*/Day*/main.cpp")

foreach(SOURCE_FILE IN LISTS DAY_SOURCES)
    # Extract the Year and Day folder names from the file path
    # e.g., from "2015/Day01/main.cpp"
    get_filename_component(DAY_DIR "${SOURCE_FILE}" DIRECTORY)
    get_filename_component(DAY_NAME "${DAY_DIR}" NAME)       # Gets "DayXX" where XX is the number of the day

    get_filename_component(YEAR_DIR "${DAY_DIR}" DIRECTORY)
    get_filename_component(YEAR_NAME "${YEAR_DIR}" NAME)     # Gets the four-digit year
    set(TARGET_NAME "${YEAR_NAME}_${DAY_NAME}")
    add_executable(${TARGET_NAME} "${SOURCE_FILE}")

    # Copy all inputs to where binary is stored
    file(GLOB INPUT_FILES "${DAY_DIR}/input*.txt")
    foreach(TXT_FILE IN LISTS INPUT_FILES)
        add_custom_command(TARGET ${TARGET_NAME} POST_BUILD
                COMMAND ${CMAKE_COMMAND} -E copy_if_different
                "${TXT_FILE}"
                "$<TARGET_FILE_DIR:${TARGET_NAME}>"
        )
    endforeach()
endforeach()