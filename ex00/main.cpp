#include "easyfind.hpp"
#include <vector>
#include <iostream>

int main() {
    std::vector<int> v;
    for (int i = 0; i < 5; i++)
        v.push_back(i);

    try {
        std::cout << *easyfind(v, 3) << std::endl;
        std::cout << *easyfind(v, 42) << std::endl;
    }
    catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }
    return 0;
}
