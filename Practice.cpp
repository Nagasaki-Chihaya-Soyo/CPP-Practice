#include <iostream>

auto main() -> int {
    using std :: cin;
    using std :: cout;
    using std :: endl;
    int sum=0;
    int i=0;
    int j=0;

    cout << "Enter the start number: " << endl;
    cin >> i;
    int store=i;
    cout << "Enter the end number: " << endl;
    cin >> j;
    if (i>j) {
        int k=0;
        k=i;
        i=j;
        j=k;
        while (i<=j) {
            sum=sum+i;
            i++;
        }
    }
    else if (i==j) {
        sum=i+j;
    }
    else {
        while (i<=j) {
            sum=sum+i;
            i++;
        }
    }
    cout << "The sum of " << store << " to " << j << " is " << sum << endl;
    return 0;
}
