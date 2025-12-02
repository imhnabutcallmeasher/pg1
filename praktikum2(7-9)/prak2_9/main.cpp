#include <iostream>
#include <cmath>

using namespace std;

//Pass by reference, sodass die Werte dieser Variablen verändert werden könnten
void swapNum(int& i, int& j){
    int temp = i;
    i = j;
    j = temp;
    return;
}

int partition(int num[], int low, int high){
    int pivot = num[high]; //letzte Element als Pivot zu sein
    int i = low - 1; //Index des kleineren Elements
    int j = low;
    while(j < high){
        if(num[j] <= pivot){
            i++;
            swapNum(num[i], num[j]);
        }
        j++;
    }
    swapNum(num[i+1], num[high]);
    return i+1;
}

void quicksort(int num[], int low, int high){
    if(low < high){
        int pivot = partition(num, low, high);
        quicksort(num, low, pivot - 1);
        quicksort(num, pivot + 1, high);
    }
    return;
}

int maximum(int num[], int length){
    int max = 0;
    int i = 1;
    while(i < length){
        if(num[max] < num[i]){
            max = i;
        }
        i++;
    }
    return max;
}

int minimum(int num[], int length){
    int min = 0;
    int i = 1;
    while(i < length){
        if(num[min] > num[i]){
            min = i;
        }
        i++;
    }
    return min;
}

float mittelwert(int num[], int length){
    int i = 0;
    int sum = 0;
    while(i < length){
        sum = sum + num[i];
        i++;
    }
    return sum/length;
}

int median(int num[], int length){
    int num1, num2;
    if(length%2 != 0){
        num1 = length/2;
        num2 = length/2 + 1;
        return (num[num1] + num[num2])/2;
    }
    else{
        return num[(length + 1)/2];
    }
}

float standardabweichung(int num[], int length, float mittelwert){
    float result = 0;
    float current;
    int i = 0;
    while(i < length){
        current = (num[i] - mittelwert)*(num[i] - mittelwert);
        result = result + current;
        i++;
    }
    //funktioniert 1/(length - 1) nicht, denn es wird zu integer berechnent, also 0 sein
    //wenn float/int dann konvertiert der Compiler int Teil zu float -> float result
    return sqrt(result/(length - 1));
}

int main()
{
    int l;
    cout << "Geben Sie die Laenge des Arrays: ";
    cin >> l;
    while(l < 2){
        cout << "Nicht moegliche Laenge! Nochmal: ";
        cin >> l;
    }
    int num[l];
    int i = 0;
    cout << "Geben Sie eine beliebige Zahlenreihe ein, sodass nach dem Ordnen zwischen jedem Element ein aehnlicher Abstand besteht." << endl;
    while(i < l){
        cout << i+1 << " Zahl: ";
        cin >> num[i];
        while(num[i] < 0){
            cout << "Bitte nochmal! ";
            cin >> num[i];
        }
        i++;
    }
    //nach Maximum, Minimum und Mittelwert suchen
    cout << "Maximum: " << num[maximum(num, l)] << " mit Index " << maximum(num, l) << endl;
    cout << "Minimum: " << num[minimum(num, l)] << " mit Index " << minimum(num, l) << endl;
    float mw = mittelwert(num, l);
    cout << "Mittelwert: " << mw << endl;
    quicksort(num, 0, l - 1);
    //Zeigen das sortierte Array
    i = 0;
    cout << "Sortiertes Array: [" << num[i];
    i++;
    while(i < l){
        cout << ", " << num[i];
        i++;
    }
    cout << "]" << endl;
    //nach Median suchen
    cout << "Median: " << median(num, l - 1) << endl;
    //Standardabweichung
    cout << "Standardabweichung: " << standardabweichung(num, l, mw) << endl;
    return 0;
}
