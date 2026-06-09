#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    // Seed the random number generator
    srand(time(0));

    // Colour schemes
    string colourSchemes[] = {
        "Black and White",
        "Grayscale",
        "Pink",
        "Purple",
        "Red",
        "Brown",
        "Orange",
        "Blue"
        "Yellow",
        "Blue",
        "Green",
        "Red & Green",
        "Blue & Orange",
        "Purple & Yellow",
    };

    // Theme category 1
    string themeA[] = {
        "Garden",
        "Library",
        "Outer Space",
        "Underwater",
        "Bakery",
        "Trees",
        "Flowers",
        "Fruit",
        "Fashion",
        "South Africa",
        "Indian",
        "Food",
    };



    // Get random selections
    int colourIndex = rand() % 14;
    int themeAIndex = rand() % 12;


    // Display result
    cout << "Your painting combination is:\n\n";
    cout << "Colour Scheme: " << colourSchemes[colourIndex] << endl;
    cout << "Theme 1: " << themeA[themeAIndex] << endl;


    cout << "\nCreate art inspired by a combination of the two!" << endl;

    return 0;
}
