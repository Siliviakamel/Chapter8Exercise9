#include <iostream>
using namespace std;

const int SIZE = 3;

bool isMagicSquare(const int square[SIZE][SIZE])
{
    bool seen[SIZE * SIZE + 1] = { false };

    for (int r = 0; r < SIZE; r++)
    {
        for (int c = 0; c < SIZE; c++)
        {
            int value = square[r][c];

            if (value < 1 || value > 9 || seen[value])
                return false;

            seen[value] = true;
        }
    }

    int target = 0;
    for (int c = 0; c < SIZE; c++)
        target += square[0][c];          

    for (int i = 0; i < SIZE; i++)
    {
        int rowSum = 0;
        int colSum = 0;

        for (int j = 0; j < SIZE; j++)
        {
            rowSum += square[i][j];
            colSum += square[j][i];
        }

        if (rowSum != target || colSum != target)
            return false;
    }

    int diag1 = 0;
    int diag2 = 0;
    for (int i = 0; i < SIZE; i++)
    {
        diag1 += square[i][i];
        diag2 += square[i][SIZE - 1 - i];
    }

    if (diag1 != target || diag2 != target)
        return false;

    return true;
}

void displaySquare(const int square[SIZE][SIZE])
{
    for (int r = 0; r < SIZE; r++)
    {
        for (int c = 0; c < SIZE; c++)
            cout << square[r][c] << "  ";
        cout << endl;
    }
}

int main()
{
    int magic[SIZE][SIZE] = { {4, 9, 2},
                              {3, 5, 7},
                              {8, 1, 6} };

    int notMagic[SIZE][SIZE] = { {1, 2, 3},
                                 {4, 5, 6},
                                 {7, 8, 9} };

    int badNumbers[SIZE][SIZE] = { {5, 5, 5},
                                   {5, 5, 5},
                                   {5, 5, 5} };

    cout << "Array 1:" << endl;
    displaySquare(magic);
    cout << (isMagicSquare(magic) ? "This IS a Lo Shu Magic Square."
        : "This is NOT a Lo Shu Magic Square.")
        << endl << endl;

    cout << "Array 2:" << endl;
    displaySquare(notMagic);
    cout << (isMagicSquare(notMagic) ? "This IS a Lo Shu Magic Square."
        : "This is NOT a Lo Shu Magic Square.")
        << endl << endl;

    cout << "Array 3:" << endl;
    displaySquare(badNumbers);
    cout << (isMagicSquare(badNumbers) ? "This IS a Lo Shu Magic Square."
        : "This is NOT a Lo Shu Magic Square.")
        << endl;

    return 0;
}