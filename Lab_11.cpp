#include <iostream>
#include <limits>
using namespace std;

// Функція підраховує кількість входжень символу в рядок
int countChar(const char* str, char symbol)
{
    int count = 0;

    // Перегляд рядка за допомогою вказівника
    while (*str != '\0')
    {
        if (*str == symbol)
        {
            count++;
        }
        str++;
    }

    return count;
}

int main()
{
    char str[256];
    char ch1, ch2;

    // Введення рядка
    cout << "\nВведіть рядок (до 255 символів): ";
    cin.getline(str, 256);

    // Введення двох символів
    cout << "Введіть перший символ: ";
    cin.get(ch1);
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Введіть другий символ: ";
    cin.get(ch2);

    // Підрахунок кількості входжень символів
    int n1 = countChar(str, ch1);
    int n2 = countChar(str, ch2);

    // Виведення результатів
    cout << "Перший символ '" << ch1
         << "' зустрічається: " << n1 << " раз(ів)." << endl;

    cout << "Другий символ '" << ch2
         << "' зустрічається: " << n2 << " раз(ів)." << endl;

    // Порівняння кількості входжень
    if (n1 < n2)
    {
        cout << "\nСимвол '" << ch1
             << "' зустрічається рідше на "
             << n2 - n1 << " раз(ів)." << endl;
    }
    else if (n2 < n1)
    {
        cout << "\nСимвол '" << ch2
             << "' зустрічається рідше на "
             << n1 - n2 << " раз(ів)." << endl;
    }
    else
    {
        cout << "\nОбидва символи зустрічаються "
             << "однакову кількість разів." << endl;
    }

    return 0;
}
