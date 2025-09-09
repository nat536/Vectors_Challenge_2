#include <iostream>
#include <vector>
using namespace std;

int displayMenu() {

    cout << "Select an option:\n1. Add a Grade\n2. Display All Grades" << endl;
    cout << "3. Calculate Average Grade\n4. Find Highest and Lowest Grade" << endl;
    cout << "5. Count Grades Above Threshold\n6. Quit" << endl;

    int option;
    cin >> option;
    return option;

}//end displayMenu

void runMenu() {
    //variables
    int option;
    vector<double> grades;

    do {

        option = displayMenu();

        switch (option) {

            case 1:
                cout << "Add grade" << endl;

                double score;
                cin >> score;
                grades.push_back(score);//adds grade inputed by user into grades vector
                break;//end case 1

            case 2:
                //for loop to output entire vector
                for (int i = 0; i < grades.size(); ++i) {
                    cout << grades.at(i) << endl;
                }//end for
                break;//end case 2

            case 3: {
                //variables
                double sum = 0;
                double average = 0;

                for (int i = 0; i < grades.size(); ++i) {
                    sum += grades.at(i);//adds each element to the sum
                }//end for

                if (grades.size() != 0) { average = sum / grades.size(); }//calculates average
                cout << average << endl;
                break;
            }//end case 3

            case 4: {
                //variables
                double min = grades.at(0);
                double max = grades.at(0);

                for (int i = 1; i < grades.size(); ++i) {
                    if (grades.at(i) > max) {
                        max = grades.at(i);
                    }//end if
                }//end for
                for (int i = 1; i < grades.size(); ++i) {
                    if (grades.at(i) < min) {
                        min = grades.at(i);
                    }//end if
                }//end for

                cout << "Highest Grade: " << max << endl;
                cout << "Lowest Grade: " << min << endl;
                break;
            }//end case 4

            case 5:
                cout << "Enter a Threshold." << endl;
                double threshold;
                double above;
                cin >> threshold;
                for (int i = 0; i < grades.size(); ++i) {
                    if ( grades.at(i) >= threshold) {
                        above += 1.0;
                    }//end if
                }//end for

                cout << above << " grades are above the threshold." << endl;
                break;//end case 5
        }//end switch

    }//end do

    while (option != 6);

}//end runMenu

int main() {
    //vectors
    vector<double> grades;

    runMenu();
    return 0;
}//end main