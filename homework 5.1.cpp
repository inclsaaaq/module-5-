#include <cstdint>
#include <iostream>
#include <string>
void e1() {
    std::string str = "d34qojdDWqwj1j313!#!!($!#_!djc";

    short digitcnt = 0;
    short alphacnt = 0;
    short othercnt = 0;

    for (const char& ch : str) {
        if (std::isdigit(ch))
            digitcnt++;
        else if (std::isalpha(ch))
            alphacnt++;
        else
            othercnt++;
    }

    std::cout << "цифр: " << digitcnt << "\nбукв: " << alphacnt << "\nдругие символы: " << othercnt << std::endl;
}

void e2() {
    char str[] = "d34qojdDWqwj1j313!#!!($!#_!djc";

    short digitcnt = 0;
    short alphacnt = 0;
    short othercnt = 0;
    short size = 0;

    while (str[size] != '\0') {
        const char& ch = str[size];

        if (std::isdigit(ch))
            digitcnt++;
        else if (std::isalpha(ch))
            alphacnt++;
        else
            othercnt++;

        size++;
    }

    std::cout << "цифр: " << digitcnt << "\nбукв: " << alphacnt << "\nдругие символы: " << othercnt << std::endl;
}



void e3() {
    std::string str = "qwewq";

    bool pl = true;

    for (uint8_t i = 0; i < str.length() / 2;i++) {
        if (str[i] != str[str.size() - i - 1])
            pl = false;
    }

    std::cout << (pl ? "палиндром":"не палиндром") << std::endl;
}

void e4() {
    char str[15] = "qwewq";

    bool pl = true;

    short size = 0;

    while (str[size] != '\0')
        size++;


    for (uint8_t i = 0;i < size / 2;i++) {
        if (str[i] != str[size - i - 1])
            pl = false;
    }

    std::cout << (pl ? "палиндром":"не палиндром") << std::endl;
}
int main() {
    e1();
    e2();
    e3();
    e4();
}