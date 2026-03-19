#include<iostream>
#include<vector>//Enables the std::vector dynamic array container.
using namespace std;


int main() {

	//Vectors can hold any type (int, float, class instance, ect)
	//This vector is initialized with five zero-initialized integers.
	//The parenthese syntax creates a single vecor of size 5, unlike emptyVector[5] which would
	//create an array of five vectors.
	vector<int> emptyVector(5);

	//Display the memory address of the vecor object itself.
	cout << &emptyVector << endl;

	//When constructed with a size of 5, the vector already contains five zeros.
	//Constructing it without an explicit size (vector<int> v) would instead start with sixe 0.

	//Demonstrate vectors initialized with explicit values.
	vector<int> happyVector = { 1,2,3 };
	vector<int> happyVector2 = { 7, 8, 9 };
	vector<int> happyVector3 = { 11, 12,13 };
	vector<int> happyVector4 = { 14, 15, 16 };
	vector<int> happyVector5 = { 21, 22, 23 };

	cout << "Print full happyVector array to screen: " << endl;

	//Use a clasic for loop with size() to iterate through every element.
	for (int i = 0; i < happyVector.size(); i++) {
		cout << happyVector[i] << endl;
	}

	cout << "Set happyVector2 to int vectorElm and see value from 1, 2, 3 to screen " << endl;

	//Access elements using array-style indexing. Index 2 (the third element) holds the value 3.
	int vectorElm = happyVector[2];
	cout << vectorElm << endl;

	//Modify elements in-place by assigning to their index
	cout << "Or with replacement function to replace 7 with 6 in 7,8,9 vector" << endl;

	//Replace the first element (value 7) with 6.
	happyVector2[0] = 6;

	//Print the update vector contents.
	for (int i = 0; i < happyVector2.size(); i++) {
		cout << happyVector2[i] << endl;
	}

	cout << "Print with push_back() function" << endl;
	
	//push_back() appends a new element to the end of the vector.
	happyVector3.push_back(10);

	//happyVector3 now holds four elements: {11, 12, 13, 10}
	for (int i = 0; i < happyVector3.size(); i++) {
		
		cout << happyVector3[i] << endl;
	}

	cout << "\nPrint with pop_back() function" << endl;

	//pop_back() removes the last element, shrinking the vector by one.
	//happyVector4 changes from {14, 15, 16} to {14, 15}
	happyVector4.pop_back();

	for (int i = 0; i < happyVector4.size(); i++) {

		cout << happyVector4[i] << endl;
	}

	cout << "Print with erase function " << endl;

	//erase() removes the element at the iterator position. begin() points to the first element;
	//begin)_ + 1 targets the second element (value 22)
	//happyVector5 trasitions from {21, 22, 23} to {21, 23}
	happyVector5.erase(happyVector5.begin() + 1);

	for (int i = 0; i < happyVector5.size(); i++) {

		cout << happyVector5[i] << endl;
	}

	cout << "Print with insert() function" << endl;

	//insert() inserts a new value before the iterator position, shifting later elements to the right.
	//INserting 33 at begin() + 1 turns {21, 23} into {21, 33, 23}
	happyVector5.insert(happyVector5.begin() + 1, 33);

	for (int i = 0; i < happyVector5.size(); i++) {

		cout << happyVector5[i] << endl;
	}

	cout << "Or using the range based loop method. " << endl;

	//A range-based for loop visits each element automatially. curElm stores the current value for each iteration.
	for (int curElm : happyVector) {

		cout << curElm << endl;
	}
}