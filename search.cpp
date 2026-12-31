#include <iostream>
using namespace std;

int main()
{
    int arr[5], search, found = 0;

    cout << "Enter 5 array elements:" << endl;

    // Input array elements
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> search;

    // Search element in array
    for (int i = 0; i < 5; i++)
    {
        if (arr[i] == search)
        {
            found = 1;
            break;
        }
    }

    // Display result
    if (found == 1)
    {
        cout << "Element found in the array.";
    }
    else
    {
        cout << "Element not found in the array.";
    }

    return 0;
}

