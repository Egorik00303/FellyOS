#include <iostream>
#include <string>

int main() {
    setlocale(LC_ALL, "ru");

    //Создание переменных
    std::string password;
    std::string vpassword;
    std::string cmd;
    std::string user;
    std::string open;
    long long num1;
    char chena;
    long long num2;

    // Создание ника и пароля
    std::cout << "SYSTEM:\\> Create a user\n\n";
    std::cin >> user;
    system("cls");
    std::cout << "SYSTEM:\\> Create a password\n\n";
    std::cin >> password;

    system("cls");
    std::cout << "==================================================\n";
    std::cout << "       FellyOS [BETA 0.0.2]    \n";
    std::cout << "       User: " << user << std::endl;
    std::cout << "       Password: " << "???" << std::endl;
    std::cout << "==================================================\n\n";
    std::cout << "Enter 'help' to display a table of the available utility.\n" << std::endl;

    while (true) {
        std::cout << "FellyOS:\\> ";
        std::cin >> cmd;

        if (cmd == "clear") {
            system("cls");
        }
        else if (cmd == "help") {
            system("cls");
            std::cout << "==================================================\n";
            std::cout << "       FellyOS [BETA 0.0.2]    \n";
            std::cout << "       User: " << user << std::endl;
            std::cout << "       Clear cmd: clear" << std::endl;
            std::cout << "       Open file: op" << std::endl;
            std::cout << "       Calculator: calc" << std::endl;
            std::cout << "       Time: time" << std::endl;
            std::cout << "       About system: system" << std::endl;
            std::cout << "==================================================\n\n";
        }
        else if (cmd == "op") {
            system("cls");
            std::cout << "SYSTEM:\\> Enter password: \n\n";
            std::cin >> vpassword;
            if (vpassword == password) {
                system("cls");
                std::cout << "Enter the FULL path to the file:\n";

                // 1. Очищаем буфер от остатков нажатия Enter после ввода самой команды "op"
                std::cin.ignore();

                // 2. Считываем ВЕСЬ путь целиком за один раз!
                std::getline(std::cin, open);

                // 3. Конвертируем строку и запускаем файл в Windows
                system(open.c_str());
                // жалко что ии сделала за меня ну ладно
            }
            else {
                std::cout << "SYSTEM:\\> Incorrect password! \n\n";
            }

        }
        else if (cmd == "calc") {
            system("cls");
            std::cout << "Enter the first number\n";
            std::cin >> num1;
            std::cout << "Enter a symbol like +, -, /, *\n";
            std::cin >> chena;
            std::cout << "Enter the second number\n";
            std::cin >> num2;
            if (chena == '+') {
                system("cls");
                std::cout << num1 + num2 << std::endl;
            }
            else if (chena == '-') {
                system("cls");
                std::cout << num1 - num2 << std::endl;
            }
            else if (chena == '/') {
                system("cls");
                std::cout << num1 / num2 << std::endl;
            }
            else if (chena == '*') {
                system("cls");
                std::cout << num1 * num2 << std::endl;
            }

        }
        else if (cmd == "system") {
            system("cls");
            std::cout << " ( (          [ SYSTEM ]\n";
            std::cout << "  ) )         OS: FellyOS\n";
            std::cout << ".______.      USERNAME: \n";
            std::cout << "              ACTIVATE: Yes\n";
            std::cout << "|      |]     Thank you for using FellyOS\n";
            std::cout << "\\______/     STATUS: ONLINE\n";
        }
        else if (cmd == "time") {
            system("cls");
            std::cout << "At this very moment ";
            system("time /t");
        }
        else {
            system("cls");
            std::cout << "SYSTEM:\\> Command not found!\n\n";
        }
    }


    return 0;
}