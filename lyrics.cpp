#include <iostream>
#include <windows.h>
using namespace std;

void lyrics_display(const string lyrics, int typespeed, int pause_duration) {
    int i;
    for( i=0;i<lyrics.length();i++){ 
        cout<<lyrics[i]<<flush;
        Sleep(typespeed);
    }
    Sleep(pause_duration);
}
int main(){
    lyrics_display("\nWe were too close to the stars\n",55,75);
    lyrics_display("\nI never knew somebody like you, somebody\n",55,75);
    lyrics_display("\nFalling just as hard\n",55,75);
    lyrics_display("\nI'd rather lose somebody than use somebody\n",55,75);
    lyrics_display("\nMaybe it's a blessing in disguise (I see myself in you)\n",55,75);
    lyrics_display("\nI see my reflection in your eyes\n",55,75);

    
    return 0;
}