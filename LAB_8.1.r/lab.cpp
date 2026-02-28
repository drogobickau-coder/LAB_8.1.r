#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

void CountSymbols(const char* str, int i,
    int& plusCount, int& minusCount, int& equalCount)
{
    if (str[i] == '\0') return;

    if (str[i] == '+') plusCount++;
    if (str[i] == '-') minusCount++;
    if (str[i] == '=') equalCount++;

    CountSymbols(str, i + 1, plusCount, minusCount, equalCount);
}

char* ReplacePairs(char* dest, const char* str, int i, int j)
{
    if (str[i] == '\0')
    {
        dest[j] = '\0';
        return dest;
    }

    if (str[i + 1] != '\0' &&
        ((str[i] == '+' && str[i + 1] == '+') ||
            (str[i] == '-' && str[i + 1] == '-') ||
            (str[i] == '=' && str[i + 1] == '=')))
    {
        dest[j] = '*';
        dest[j + 1] = '*';
        dest[j + 2] = '*';
        return ReplacePairs(dest, str, i + 2, j + 3);
    }

    dest[j] = str[i];
    return ReplacePairs(dest, str, i + 1, j + 1);
}

int main()
{
    char str[101];
    cout << "Enter string:\n";
    cin.getline(str, 100);

    int p = 0, m = 0, e = 0;
    CountSymbols(str, 0, p, m, e);

    cout << "+: " << p << endl;
    cout << "-: " << m << endl;
    cout << "=: " << e << endl;

    char* dest = new char[301];
    ReplacePairs(dest, str, 0, 0);

    cout << "Modified string: " << dest << endl;
    return 0;
}