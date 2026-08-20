# Lyrics Display (C++ / Windows)

A small console program that prints song lyrics one character at a time, like a typewriter effect, with a pause after each line. It uses the Windows `Sleep()` function, so it only runs on Windows (or with a Windows-compatible compiler/emulation layer).

## How it works

```cpp
void lyrics_display(const string lyrics, int typespeed, int pause_duration)
```

- **`lyrics`** – the line of text to print.
- **`typespeed`** – delay (in milliseconds) between each character, controlling how fast the text "types" out.
- **`pause_duration`** – delay (in milliseconds) after the full line has printed, before moving to the next call.

The function loops through every character in the string, prints it, flushes the output stream so it appears immediately, and sleeps for `typespeed` ms before printing the next character. Once the whole line is printed, it sleeps for `pause_duration` ms.

`main()` just calls `lyrics_display(...)` once per line, passing the text and the two timing values.

## Requirements

- A C++ compiler that supports `windows.h` (e.g. MSVC, or MinGW/g++ on Windows).
- To compile with g++:
  ```
  g++ lyrics_display.cpp -o lyrics_display.exe
  ```

## How to change the lyrics

Each line of the song is just a separate function call:

```cpp
lyrics_display("\nYour lyric line goes here\n", 55, 75);
```

To customize it:

1. **Replace the text** — swap out the string inside the quotes with any line you want. Keep the `\n` at the start/end if you want a blank line before and after (matches the original spacing), or remove them for tighter spacing.
2. **Add more lines** — just add another `lyrics_display("...", 55, 75);` call in `main()` for each additional line of lyrics, in the order you want them displayed.
3. **Remove lines** — delete any `lyrics_display(...)` call you don't need.
4. **Adjust the typing speed** — the second argument (`typespeed`) controls how fast characters appear. Lower numbers (e.g. `20`) type faster; higher numbers (e.g. `100`) type slower.
5. **Adjust the pause between lines** — the third argument (`pause_duration`) controls how long the program waits after finishing a line before the next call starts. Increase it for a longer dramatic pause, decrease it to move on quickly.

### Example

To display a custom two-line message, fast typing and a long pause between lines:

```cpp
int main(){
    lyrics_display("\nHello there, friend\n", 30, 500);
    lyrics_display("\nThis is my own message now\n", 30, 500);
    return 0;
}
```

## Notes

- Since `Sleep()` is a Windows API call, this won't compile as-is on macOS/Linux. To make it cross-platform, you'd replace `Sleep(ms)` (milliseconds) with something like `usleep(ms * 1000)` from `<unistd.h>` (Linux/macOS, microseconds) and remove the `#include <windows.h>`.
- You can also load lyrics from a text file instead of hardcoding them, if you want to change songs without recompiling — happy to help set that up if you're interested.