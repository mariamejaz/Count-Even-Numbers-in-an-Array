#include <iostream>
using namespace std;

int countEvenNumbers(int arr[], int size)
{
    int count = 0;

for(int I = 0; I< size; i++)
    {
        if(arr[i] % 2 == 0)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    int N;

cout<<“Enter Size of Array: “;
cin>> N;

    int numbers[N];

for(int I = 0; I< N; i++)
    {
cout<<“Enter value in index “<<I<<“: “;
cin>> numbers[i];
    }

    int result = countEvenNumbers(numbers, N);

cout<<“Number of Even Numbers in Array: “<< result <<endl;

    return 0;
}

