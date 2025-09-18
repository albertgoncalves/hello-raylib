#include "raylib.h"

int main(void) {
    const int screenWidth = 800;
    const int screenHeight = 450;

    SetTraceLogLevel(LOG_WARNING);

    InitWindow(screenWidth, screenHeight, "Hello, raylib!");
    InitAudioDevice();

    SetTargetFPS(60);

    Music music = LoadMusicStream("raylib/examples/audio/resources/country.mp3");
    music.looping = false;

    PlayMusicStream(music);

    while (!WindowShouldClose()) {
        UpdateMusicStream(music);

        BeginDrawing();

        ClearBackground(RAYWHITE);
        DrawText("Congrats! You created your first window!", 190, 200, 20, GRAY);
        DrawFPS(5, 5);

        EndDrawing();
    }

    UnloadMusicStream(music);
    CloseAudioDevice();
    CloseWindow();

    return 0;
}
