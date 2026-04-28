#include <iostream>
#include <vector>
#include <string>

int main() {
    // 测试 C++11 列表初始化和 auto 推导
    std::vector<std::string> msgs = {
        "Hello World",
        "Testing ET.Compiler",
        "C++ is powerful"
    };

    std::cout << "--- Start Output ---" << std::endl;

    // 测试范围 for 循环
    for (const auto& msg : msgs) {
        std::cout << "[LOG] " << msg << std::endl;
    }

    std::cout << "--- End Output ---" << std::endl;

    return 0;
}