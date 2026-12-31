#include <iostream>
using namespace std;

int main()
{
    int arr[5], sum = 0;
    float average;

    cout << "Enter 5 array elements:" << endl;

    // Input array elements
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
        sum = sum + arr[i];
    }

    // Calculate average
    average = (float)sum / 5;

    // Display result
    cout << "Sum of array elements = " << sum << endl;
    cout << "Average of array elements = " << average << endl;

    return 0;
}

