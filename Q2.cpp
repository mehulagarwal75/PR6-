#include <iostream>
using namespace std;

// UDF to print cubes of elements
void printCubes(int *arr, int row, int col) {
    cout << "Cubes of all elements:\n";
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            int val = *(arr + i * col + j); // pointer arithmetic
            cout << val * val * val << " ";
        }
        cout << endl;
    }
}

int main() {
    int row, col;

    cout << "Enter array's size (row and col): ";
    cin >> row >> col;

    int a[row][col];

    cout << "\nEnter array elements:\n";
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }

    // function call with pointer
    printCubes((int *)a, row, col);

    return 0;
}


