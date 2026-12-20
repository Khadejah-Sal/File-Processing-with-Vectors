#include<iostream>
#include<fstream>
#include<string>
#include<vector>
using namespace std;

int main()
{
	ifstream inputfile;//declare input file stream.
	string name; //declare string variable to hold the file name.
	vector<int> arr; //declare vector to hold the numbers from the file.
    int number, num_small; //declare integer variable to hold the number read from the file and the smallest number.
    int num_large; //declare integer variable to hold the largest number.
	double total = 0, average = 0.0; //declare double variable to hold the total and average of the numbers.

    //prompt user for file name and open the file.
    cout << "Enter the file name: ";
    cin >> name;

    inputfile.open(name);
	//check if the file was opened successfully.
    if (!inputfile)
    {
        cout << "Error opening the file." << endl;
        return 1;
    }
	//read the numbers from the file and store them in the vector.
    while (inputfile >> number)
    {
        arr.push_back(number);
		total += number;
    }

    inputfile.close(); //close the file.

	if (arr.empty()) //check if the vector is empty.
	{
		cout << "The file is empty." << endl;
		return 1;
	}

	//initialize the largest and smallest numbers to the first number in the vector.
    num_large = arr[0];
    num_small = arr[0];

	for (int i = 0; i < arr.size(); i++)//loop through the vector to find the largest and smallest numbers.
    {
        if (num_large < arr[i])
        {
			num_large = arr[i];//update the largest number if the current number is larger.
        }

        if (num_small > arr[i])
        {
			num_small = arr[i];//update the smallest number if the current number is smaller.
        }
    }

	average = total / arr.size(); //calculate the average of the numbers.

	//display the results.
    cout << "The highest number is: " << num_large << endl;
    cout << "The smallest number is: " << num_small << endl;
    cout << "The total numbers of the array is: " << total << endl;
    cout << "The average of the array is: " << average << endl;

    return 0;
}
