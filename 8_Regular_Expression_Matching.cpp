// Junayed Hasan
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string inputString;
    int stringLength;
    bool isValidRE1, isValidRE2;

    while (true)
    {
        isValidRE1 = false;
        isValidRE2 = false;

        cout << "\nEnter string: ";
        if (!(cin >> inputString))
            break;

        stringLength = inputString.length();

        bool onlyAB = true;

        for (int i = 0; i < stringLength; i++)
        {
            if (inputString[i] != 'a' && inputString[i] != 'b')
            {
                onlyAB = false;
                break;
            }
        }

        if (onlyAB)
        {
            // RE (i): (a|b)+abb(a|b)*
            for (int i = 1; i + 2 < stringLength; i++)
            {
                if (inputString[i] == 'a' &&
                    inputString[i + 1] == 'b' &&
                    inputString[i + 2] == 'b')
                {
                    isValidRE1 = true;
                    break;
                }
            }

            // RE (ii): ab(a|b)+ba
            if (stringLength >= 5 &&
                inputString[0] == 'a' &&
                inputString[1] == 'b' &&
                inputString[stringLength - 2] == 'b' &&
                inputString[stringLength - 1] == 'a')
            {
                isValidRE2 = true;
            }
        }

        cout << "RE (i): "
             << (isValidRE1 ? "Valid" : "Invalid") << endl;

        cout << "RE (ii): "
             << (isValidRE2 ? "Valid" : "Invalid") << endl;
    }

    return 0;
}
