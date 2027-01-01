#include <iostream>
#include <tuple>
#include <vector>

int main() {
    int rows, cols;
    if (!(std::cin >> rows >> cols) || rows < 1 || rows > 20 ||
        cols < 1 || cols > 20) {
        std::cout << "Invalid input\n"; return 1;
    }
    std::vector<std::tuple<int,int,int>> entries;
    for (int r = 1; r <= rows; ++r) {
        for (int c = 1; c <= cols; ++c) {
            int value;
            if (!(std::cin >> value)) {
                std::cout << "Invalid input\n"; return 1;
            }
            if (value != 0) entries.emplace_back(r,c,value);
        }
    }
    std::cout << "Nonzero: " << entries.size() << "\n";
    for (const auto &[r,c,value] : entries)
        std::cout << r << " " << c << " " << value << "\n";
}
