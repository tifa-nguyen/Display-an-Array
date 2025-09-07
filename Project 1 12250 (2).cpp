 //Tiffany Redd
//

#include <iostream>
#include <cstdlib>
#include <ctime>


using namespace std;


//prototypes
void initialize_array(int [],int);
void print_array(const int[],int);
int *shuffle_array(int array[], int size)
{
	int *copyarray = nullptr;
	int *shufflearray = nullptr;
	int random, temp;

	copyarray = new int[size];
	shufflearray = copyarray[size];

	unsigned seed = time(0);
	srand(seed);

	for (int i = 0; i < size; i++)
		copyarray[i] = array[i];

	for (int i = size-1; i > 0; i--)
	{
		random = rand() % (i + 1);
		temp = shufflearray[i];
		shufflearray[random] = copyarray[i];
		copyarray[i] = temp;

	}
	return shufflearray;
}


int main() {

	int size;

	cout << "Please enter the size of the array between 1 and 52: ";
	cin >> size;

	while (size < 1|| size > 52){
		cout << "Invalid size. Please try again \n";
		cout << "Please enter the size of the array between 1 and 52: ";
		cin >> size;
	}
	int array[size];

	initialize_array(array, size);	// First call to initialize array.

	cout << "Original array is: [ ";
	print_array(array, size);	// First print_array with original array contents.
	cout << "]" << endl;

	initialize_array(array, size);	// Second call to initialize array.

	int* shuffle = shuffle_array(array, size);

	cout << "Shuffled array is: [ ";
	print_array(shuffle, size);
	cout << "]";

	return 0;
}

//defintions
void initialize_array(int array[], int arraySize)
{
	 for(int i = 0; i < arraySize; i++)
		 array[i] = i;
}
void print_array(const int array[], int arraySize)
{
	for (int i = 0; i < arraySize; i++)
		cout << array[i] << " ";
}
