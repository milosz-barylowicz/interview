#include <iostream>
#include <vector>
#include <thread>

class Foo {
public:
    void increment(void) {
        for (auto i = 0; i < iterations; ++i) x++;
    }

    int get() const { return x; }

private:
    static constexpr auto iterations { 100000 };
    int x {0};
};

int main(void) {
    Foo foo;
    std::vector<std::thread> threads;

    for (auto i = 0; i < 5; ++i)
        threads.push_back(std::thread([&foo] { foo.increment(); }));

    for(auto it = threads.begin(); it != threads.end(); ++it)
        it->join();

    std::cout << "foo.get(): " << foo.get() << std::endl;

    return 0;
}
