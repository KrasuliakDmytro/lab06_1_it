#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>

using namespace std;

void fill_array(int* arr, int size, int max, int min);
void print_array(int* arr, int size);
void process_array(int* arr, int size, int& count, int& sum);

int main()
{
    srand(time(NULL));

    int n = 24;          
    int count = 0;
    int sum = 0;

    int* x = new int[n];  

    fill_array(x, n, 53, -17);

    cout << "array1:" << endl;
    print_array(x, n);

    process_array(x, n, count, sum);

    cout << "array2:" << endl;
    print_array(x, n);

    cout << "sum = " << sum << endl;
    cout << "count = " << count << endl;

    delete[] x;

    return 0;
}

void process_array(int* arr, int size, int& count, int& sum)
{
    for (int i = 0; i < size; ++i)
    {
        if (arr[i] < 0 && arr[i] % 3 != 0)
        {
            count++;
            sum += arr[i];
            arr[i] = 0;
        }
    }
}

void print_array(int* arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << setw(5) << arr[i];
    }
    cout << endl;
}

void fill_array(int* arr, int size, int max, int min)
{
    int range = max - min + 1;
    for (int i = 0; i < size; ++i)
    {
        arr[i] = min + (rand() % range);
    }
}
