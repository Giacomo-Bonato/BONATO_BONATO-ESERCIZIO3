#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<int> v = {-5, -10, 20, 25, -30, 40, 0, -1, 60, 7};

    auto positivo = std::find_if(v.begin(), v.end(), [](int i) {
       return i > 0;
    });

    std::cout << *positivo << std::endl;

    auto maggioredi = std::find_if(v.begin(), v.end(), [](int i) {
      return i > 30;
    });

    std::cout << *maggioredi << std::endl;


    v.erase(
        std::remove_if(v.begin(), v.end(), [](int i) {
            return i < 0;
        }),
        v.end()
    );

    for (int i : v) {
        std::cout << i << " ";
    }

    std::cout << std::endl;

    std::sort(v.begin(), v.end());

    for (int i : v) {
        std::cout << i << " ";
    }

    return 0;
}
