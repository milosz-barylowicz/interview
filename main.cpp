

#include <iostream>
#include <vector>
#include <thread>
#include <memory>

struct A {} a;

int main () {
    std::shared_ptr<int> a1 (10);
    {
        std::shared_ptr<int> a2 (a1);
    }
}

