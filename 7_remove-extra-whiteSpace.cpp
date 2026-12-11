#include <bits/stdc++.h>
using namespace std;
int main()
{
    ifstream inputFile("7input.txt");
    ofstream outputFile("7output.txt");

    char currentChar;
    char previousChar = '\0';

    if (!inputFile.is_open() || !outputFile.is_open())
    {
        cout << "File cannot be opened!" << endl;
        return 1;
    }

    while (inputFile.get(currentChar))
    {
        if (currentChar == ' ')
        {
            if (previousChar != ' ')
            {
                outputFile.put(currentChar);
            }
        }
        else
        {
            outputFile.put(currentChar);
        }

        previousChar = currentChar;
    }

    inputFile.close();
    outputFile.close();

    cout << "EXTRA WHITE SPACES REMOVED!" << endl;

    ifstream resultFile("7output.txt");

    if (!resultFile.is_open())
    {
        cout << "Cannot open 7output.txt" << endl;
        return 1;
    }

    cout << "\n---------- OUTPUT CODE ----------\n\n";

    while (resultFile.get(currentChar))
    {
        cout << currentChar;
    }

    resultFile.close();

    return 0;
}
