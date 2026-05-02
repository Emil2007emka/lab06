#include <print.hpp>
#include <fstream>

int main() {
    std::ofstream file("output.txt");
    print("Hello, File!", file);
    return 0;
}
