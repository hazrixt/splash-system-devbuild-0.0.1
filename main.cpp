#include <iostream>
#include <thread>
#include <chrono>
#include <fstream>
#include <string>

void showSplash() {
    std::ifstream splashFile("splash.txt");
    if (splashFile.is_open()) {
        std::string line;
        while (std::getline(splashFile, line)) {
            std::cout << line << std::endl;
        }
        splashFile.close();
    } else {
        std::cout << "============================\n";
        std::cout << "    WELCOME TO THE 2 IDIOTS SPLASH STUPIDITY       \n";
        std::cout << "============================\n";
    }

    std::this_thread::sleep_for(std::chrono::seconds(3));
}

int main() {
    showSplash();
    std::cout << "Main program starts here...\n";
    return 0;
}