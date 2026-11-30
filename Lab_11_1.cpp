
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Funktsiia perevirky naiavnosti chotyrokh odnakovykh symvoliv
int ProcessTXT(const char* fname)
{
    ifstream fin(fname);

    if (!fin)
        return -1;

    string s;

    while (getline(fin, s))
    {
        int count = 1;

        for (unsigned int i = 1; i < s.length(); i++)
        {
            if (s[i] == s[i - 1])
                count++;
            else
                count = 1;

            if (count >= 4)
            {
                fin.close();
                return 1;
            }
        }
    }

    fin.close();
    return 0;
}

int main()
{
    char fname[100];

    cout << "Enter file name: ";
    cin >> fname;

    int result = ProcessTXT(fname);

    if (result == -1)
        cout << "File opening error." << endl;
    else if (result == 1)
        cout << "Four identical adjacent characters found." << endl;
    else
        cout << "Four identical adjacent characters not found." << endl;

    return 0;
}

