// CppArraysProject.cpp 
#include <iostream>

int main()
{
    /*int s1{ 11 }, s2{ 10 }, s3{ 12 }, s4{ 10 }, s5{ 9 };
    
    double avgLabel = (double)(s1 + s2 + s3 + s4 + s5) / 5;
    std::cout << "Avg Label = " << avgLabel << "\n";*/

    /*int array1[5];
    
    const int size{ 7 };

    int array2[]{ 11, 22, 33, 44, 55, 66, 77, 88, 99 };


    const int size2 = sizeof(array2) / sizeof(array2[0]);
    std::cout << size2 << '\n';*/

    //array2[3] = 28;
    //int size2 = 

    /*for (int i{}; i < size2; i++)
        std::cout << array2[i] << " ";
    std::cout << "\n";

    int array3[size2];
    for (int i{}; i < size2; i++)
        array3[i] = array2[i];*/


    /*const int size{ 10 };
    int array[size]{};*/

    /*for (int i{}; i < size; i++)
        array[i] = (i + 1) * 10;*/
    /*for (int item : array)
        item = 555;

    for (int item : array)
        std::cout << item << " ";
    std::cout << "\n";*/

    const int studentCount{ 5 };
    int labels[studentCount]{};

    for (int s{}; s < studentCount; s++)
    {
        std::cout << "Input label for " << (s + 1) << " student: ";
        std::cin >> labels[s];
    }

    double totalLabels{};
    for (int s{}; s < studentCount; s++)
        totalLabels += labels[s];
    std::cout << "Avg label = " << totalLabels / studentCount << "\n";
}
