//Joshua Pettaway

#include <iostream>
using namespace std;

int main()
{
    int numbers[3][3];

    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 3; col++)
        {
            cin >> numbers[row][col];
        }
    }

    return 0;
}

