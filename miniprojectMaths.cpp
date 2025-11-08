#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n, t1 = 0, t2 = 1, nextTerm = 0;
    cout << "Enter the number of terms: ";
    cin >> n;

    cout << "\n--- Fibonacci Series ---\n";
    for (int i = 1; i <= n; ++i) {
        if(i == 1) {
            cout << t1 << " ";
            continue; 
        }
        if(i == 2) {
            cout << t2 << " ";
            continue; 
        }
        nextTerm = t1 + t2; 
        t1 = t2;          
        t2 = nextTerm;   
        
        cout << nextTerm << " ";
    }
    cout << "\n\n--- Golden Ratio Approximation ---\n";
    if (n >= 2) {
        double goldenRatio = (double)t2 / t1; 
        cout << "Approximation (" << t2 << "/" << t1 << "): ";
        cout << fixed << setprecision(20) << goldenRatio << endl;
    } else {
        cout << "Need at least 2 terms to calculate Golden Ratio." << endl;
    }

    return 0;
}
