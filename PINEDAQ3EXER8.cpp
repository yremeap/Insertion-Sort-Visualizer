// Erinn Aemery A. Pineda
// 8 - Adelfa
// Computer Science 2 Exercise 8

#include <iostream>
using namespace std;

int main ()
{
	int n, index=1, key, j; //DECLARATION
	
	//INPUT OF LIST SIZE
	cout << "Enter list size: ";
	cin >> n;
	int array[n];
	
	//INPUT OF THE NUMBERS
	cout << "Enter " << n <<  " numbers: ";
	for (int i=0; i<n; i++)
		cin >> array[i];
		
	for (int i=1; i<n; i++){
		key=array[i];
		j=i-1;
		while (j>=0 && array[j] > key){
			array[j+1] = array[j];
			j = j-1;
		}
		array [j+1]=key;
		
			cout << index << ": "; //INDICATES THE NO. OF TIMES NEEDED TO SORT THE NUMBERS
		for (int i=0; i<n; i++)
			cout << array[i] << " "; //OUTPUT OF THE NUMBERS
			index++;
			cout << endl;
}
	return 0;
}
