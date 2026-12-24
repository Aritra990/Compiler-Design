#include <iostream>
using namespace std;

int main()
{
    char str[] = "babaabbbaa";

    int state = 0;
    int i = 0;

    cout << "Test string: " << str << endl;

    while (str[i] != '\0')
    {
        char ch = str[i];

        if (ch != 'a' && ch != 'b')
        {
            state = 8;
        }
        else if (state == 0)
        {
            if (ch == 'b') state = 1;
            else state = 8;
        }
        else if (state == 1)
        {
            if (ch == 'a') state = 2;
            else state = 8;
        }
        else if (state == 2)
        {
            if (ch == 'a') state = 4;
            else state = 3;
        }
        else if (state == 3)
        {
            if (ch == 'a') state = 4;
            else state = 3;
        }
        else if (state == 4)
        {
            if (ch == 'a') state = 4;
            else state = 5;
        }
        else if (state == 5)
        {
            if (ch == 'a') state = 6;
            else state = 3;
        }
        else if (state == 6)
        {
            if (ch == 'a') state = 4;
            else state = 7;
        }
        else if (state == 7)
        {
            if (ch == 'a') state = 6;
            else state = 5;
        }

        cout << ch << " -> q" << state << endl;
        i++;
    }

    if (state == 4 || state == 6 || state == 7)
        cout << "String Accepted" << endl;
    else
        cout << "String Rejected" << endl;

    return 0;
}
