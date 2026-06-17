#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Function declarations (prototypes)
// These let us define the functions below main(), while main() can still call them
int showMenu();
void randomCombination();
void randomPrompt();

int main() {
    // Seed the random number generator (only needs to happen once)
    srand(time(0));

    char again = 'y';

    // Keep generating inspiration until the user wants to stop
    while (again == 'y' || again == 'Y') {
        int choice = showMenu();

        if (choice == 2) {
            randomPrompt();
        } else {
            randomCombination();
        }

        cout << "\nGenerate another? (y/n): ";
        cin >> again;
        cout << endl;
    }

    cout << "Happy creating!" << endl;
    return 0;
}

// Displays the menu and returns the user's choice
int showMenu() {
    int choice;
    cout << " Art Inspiration Prompter\n\n";
    cout << "1. Random combination\n";
    cout << "2. Random prompt\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;
    cout << endl;
    return choice;
}

// Generates a random colour scheme + theme combination
void randomCombination() {
    string colours[] = {
        "Black",
        "White",
        "Grayscale",
        "Pink",
        "Baby Pink",
        "Hot Pink",
        "Dark Gray",
        "Dove Gray",
        "Purple",
        "Red",
        "Brown",
        "Orange",
        "Burgundy",
        "Turquoise",
        "Mustard",
        "Royal Blue",
        "Beige",
        "Camel",
        "Peach",
        "Navy",
        "Baby Blue",
        "Butter Yellow",
        "Violet",
        "Mint Green",
        "Emerald Green",
        "Blue",
        "Yellow",
        "Blue",
        "Green",
        "Purple"
    };
    int numColours = 30;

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
        "Lavender",
        "Home",
        "House",
        "Underwater",
        "Window",
        "Rose",
        "Gerbera",
        "Sunflower",
        "Victorian House",
        "Travel",
        "Moon",
        "Jewellery",
        "Doors",
        "Lantern",
        "Map"
    };
    int numThemes = 28;

    // Pick two random colours and concatenate them (duplicates allowed)
    int colourIndex1 = rand() % numColours;
    int colourIndex2 = rand() % numColours;
    string colourScheme = colours[colourIndex1] + " & " + colours[colourIndex2];

    int themeAIndex = rand() % numThemes;

    cout << "Your painting combination is:\n\n";
    cout << "Colour Scheme: " << colourScheme << endl;
    cout << "Theme 1: " << themeA[themeAIndex] << endl;
    cout << "\nCreate art inspired by a combination of the two!" << endl;
}

// Generates a random standalone prompt - not tied to colour/theme
// Edit/add your own prompt ideas below!
void randomPrompt() {
    string prompts[] = {
        "Draw the last thing you ate or drank",
        "Draw a 4 panel comic of how your day went",
        "Draw your outfit",
        "Draw 5 things that are green",
        "Draw something sparkly",
        "Draw a crazy invention",
        "A cup of coffee",
        "Draw baloons",
        "2 Butterflies & A Boat",
        "Your Home"
        "Draw your Brain"
        "Draw something futuristic"
        "Draw something pre-historic"
        "Design a new alphabet font"
    };
    int numPrompts = 14;

    int promptIndex = rand() % numPrompts;

    cout << "Your art prompt is:\n\n";
    cout << prompts[promptIndex] << endl;
}
