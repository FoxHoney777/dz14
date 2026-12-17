#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{

    string filename = "vector.txt";
    ifstream in(filename);
    if (!in.is_open()) {
        cout << "file not find((( " << filename << endl;
        return -1;
    }

    vector<int> numbers;
    int num;

    while (in >> num) {
        numbers.push_back(num);
    }
    in.close();


    cout << endl << "numbers: ";
    for (int n : numbers) {
        cout << n << " ";
    }

    int numFind, count = 0, ind = 0;
    vector<int> posNum;
    cout << endl << "Enter n: ";
    cin >> numFind;

    for (int n : numbers) {
        ind++;
        if (n == numFind) {
            count++;
            posNum.push_back(ind);
        }
    }

    cout << endl << "Number " << numFind << " is found " << count << " count on position ";
    for (int i = 0; i < posNum.size(); ++i) {
        cout << posNum[i];
        if (i < posNum.size() - 1)
            cout << ", ";
        else cout << ". ";

    }


    posNum.clear();
    int sumEven = 0, countEven = 0, sum = 0;
    cout << endl << "Even elements on position ";
    for (int i = 0; i < numbers.size(); ++i) {
        if ((numbers[i] % 2) == 0) {
            countEven++;
            posNum.push_back(i + 1);
            sumEven += numbers[i];
            cout << numbers[i] << "[" << i + 1 << "] ";
        }
        sum += numbers[i];
    }
    cout << endl << "Total: " << countEven << endl;
    int size = numbers.size();
    if ((size / 2) < countEven) {
        cout << "The number of even elements > odd elements; the sum of the even elements = " << sumEven;
    }
    else {
        cout << "The number of even elements < odd elements; the sum of the odd elements = " << sum;
    }



    cout << endl << "Vector:  ";
    for (int n : numbers) {
        cout << n << " ";
    }
    cout << endl << "Vector sort: ";
    sort(numbers.begin(), numbers.end());
    for (int n : numbers) {
        cout << n << " ";
    }


    swap(numbers[0], numbers[size - 1]);
    cout << endl << "Rearrangement: ";
    for (int n : numbers) {
        cout << n << " ";
    }
}