#include <iostream>
#include <vector>
#include <cassert>

int main()
{
    std::vector<char> v1, v2;
    v1.reserve(8); v2.reserve(8);
    for (char c : "1234567") {
        v1.push_back(c);
        v2.push_back('0' + '9' - c);
    }
    v2[7] = '\0';

    assert(8 == v1.size());
    assert(8 == v2.size());

    std::cout << "Before assignment: v1.data() = " << (void*) v1.data()
              << " (" << v1.data() << "),\n"
              << "                   v2.data() = " << (void*) v2.data()
              << " (" << v2.data() << ")\n";

    v2 = std::move(v1);

    std::cout << "After assignment: v1.data() = " << (void*) v1.data()
              << " (" << (v1.empty() ? "" : v1.data()) << "),\n"
              << "                  v2.data() = " << (void*) v2.data()
              << " (" << v2.data() << ")\n";
}
