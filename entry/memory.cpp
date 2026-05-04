/**
 * @file main.cpp
 * A simple program that allocates students to rooms.
 */

#include <algorithm>
#include <vector>
#include <iostream>
#include <utility>

#include "fileio.h"
#include "letter.h"
#include "room.h"
#include "allocator.h"

/**
 * Main routine.
 * Creates an Allocator object and allocates the students.
 */
int main()
{
    std::cout << std::endl;

    fileio::init();
    std::cout << "Reached line " << __LINE__ << std::endl;
    Allocator theAllocator("../data/students.txt", "../data/rooms.txt");
    std::cout << "Reached line " << __LINE__ << std::endl;
    theAllocator.allocate();
    std::cout << "Reached line " << __LINE__ << std::endl;
    theAllocator.printRooms();
    std::cout << "Reached line " << __LINE__ << std::endl;
    fileio::halt();
    std::cout << "Reached line " << __LINE__ << std::endl;

    std::cout << std::endl;
    return 0;
}