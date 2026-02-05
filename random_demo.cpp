// random_demo.cpp

#include <cstdlib>
#include <iostream>

// constants
int constexpr RANDOM_RANGE = 100;
int constexpr RANDOM_COUNT = 10;

// entry point
int main()
{
    std::cout << "Hello World!\n";

    for (int i = 1; i <= RANDOM_COUNT; i++)
    {
        std::cout << "Random number " << i << ": "
            << std::rand() % RANDOM_RANGE << "\n";
    }

    return 0;
}
