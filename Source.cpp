#include <iostream>

using namespace std;

struct Result {
	int mavValue; 
	int index; 
};

Result findMax(int arr[], int size) {
	Result res;
	res.mavValue = arr[0];
	res.index = 0;

	for (int i = 1; i < size; i++) {
		if (arr[i] > res.mavValue) {
			res.mavValue = arr[i];
			res.index = i;
		}
	}
	return res;
}

double average(int arr[], int size) {
	int sum = 0;
	for (int i = 0; i < size; i++) {
		sum += arr[i];
	}
	return double(sum) / size;
}

void checkGrades(int arr[], int size, double average) {
	for (int i = 0; i < size; i++) {
		if (arr[i] < average) {
			cout << " Student " << i + 1 << " You Fail " << endl;
		}
		else{
			cout << " Student " << i + 1 << " Wonderfull! You pass " << endl;
		}

	}
}



int main() {
	int size;
	int arr[100];
	cout << "How many student grades will be entered?: ";
	cin >> size;
	for (int i = 0; i < size; i++) {
		cout << i + 1 << ". students's grade:  ";
		cin >> arr[i];
	}

	Result r = findMax(arr, size);
	cout << "The student with the highest point: " << r.index + 1 << "th with grade " << r.mavValue << endl;


	double avrg = average(arr, size);
	cout << "Average number is : " << avrg << endl;

	checkGrades(arr,size,avrg);




}