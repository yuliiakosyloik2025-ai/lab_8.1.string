#include <iostream>
#include <string>
using namespace std;

// Функція підрахунку кількості груп з 4 однакових символів
int Count(const string& s)
{
    int k = 0;
    size_t len = s.length();
    if (len < 4) return 0;

    for (size_t i = 0; i + 3 < len; i++)
    {
        if (s[i] == s[i + 1] && s[i] == s[i + 2] && s[i] == s[i + 3])
            k++;
    }
    return k;
}

// Функція заміни груп з 4 однакових символів на "**"
string Change(string& s)
{
    size_t i = 0;
    while (i + 3 < s.length())
    {
        if (s[i] == s[i + 1] && s[i] == s[i + 2] && s[i] == s[i + 3])
        {
            s.replace(i, 4, "**"); // замінюємо 4 символи на "**"
            i += 2;                 // рухаємося після вставлених "**"
        }
        else
        {
            i++;
        }
    }
    return s;
}

int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    cout << "String contained " << Count(str) << " groups of 4 identical symbols." << endl;

    string dest = Change(str);
    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    return 0;
}
