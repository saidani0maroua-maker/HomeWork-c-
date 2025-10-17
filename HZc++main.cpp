#include<iostream>
using namespace std;

int main() {
    int n;
    int T[100][100];
    bool valid = true;

    cout << "Enter the size n of the matrix nxn: ";
    cin >> n;
     
    cout << "Fill the matrix ";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Enter value for T[" << i << "][" << j << "]: ";
            cin >> T[i][j];
        }
    }

    //chek the rows
    for (int i = 0; i < n; i++) {
        for (int k = 1; k <= n; k++) {
            int found = 0;
            for (int j = 0; j < n; j++) {
                if (T[i][j] == k)
                    found++;
            }
            if (found == 0) 
                valid = false;
        }
    }

    //chek the couluns
    for (int j = 0; j < n; j++) {
        for (int k = 1; k <= n; k++) {
            int found = 0;
            for (int i = 0; i < n; i++) {
                if (T[i][j] == k)
                    found++;
            }
            if (found == 0) 
                valid = false;
        }
    } 
  
    if (valid)
        cout << "True The matrix is valid." << endl;
    else
        cout << "False The matrix is NOT valid." << endl;

    return 0;
}
