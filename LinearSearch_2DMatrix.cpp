
#include <iostream>
using namespace std;
void searchInMatrix(int matrix[3][3], int rows, int cols, int target) {
    bool found = false;

    for (int i = 0; i < rows; i++) { 
        for (int j = 0; j < cols; j++) { 
            if (matrix[i][j] == target) {
                cout << "Target " << target << " found at: (row=" << i << ", col=" << j << ")" << endl;
                found = true;
                return; 
            }
        }
    }
    if (!found) {
        cout << "Target not found in the matrix." << endl;
    }
}
int main() {
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int target = 5;
    searchInMatrix(matrix, 3, 3, target);
    return 0;
}