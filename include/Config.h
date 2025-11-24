#ifndef CONFIG_H
#define CONFIG_H

#include <SDL.h>
#include <string>
#include <vector>
#include <experimental/filesystem>
#pragma once


namespace fs = std::experimental::filesystem;

const int SCREEN_WIDTH = 1366;
const int SCREEN_HEIGHT = 768;
const int TARGET_FPS = 60;
const int FRAME_DELAY = 1000 / TARGET_FPS;

const SDL_Color BG_COLOR = {30, 30, 50, 255};
const SDL_Color PRIMARY_COLOR = {100, 150, 255, 255};
const SDL_Color TEXT_COLOR = {255, 255, 255, 255};
const SDL_Color TEXT_SECONDARY_COLOR = {180, 180, 180, 255};
const SDL_Color BUTTON_COLOR = {70, 70, 100, 255};
const SDL_Color BUTTON_HOVER_COLOR = {90, 90, 120, 255};
const SDL_Color SELECTED_COLOR = {120, 180, 255, 255};

const std::string FONT_PATH = "assets/fonts/";
const std::string IMAGE_PATH = "assets/images/";
const std::string SOUND_PATH = "assets/sounds/";


const float USB_CHECK_INTERVAL = 30.0f;

enum class Console {
    ALL,
    NES,
    SNES,
    GBA
};

enum class Tab {
    BIBLIOTECA,
    FAVORITOS,
    ROMS
};

inline std::string findEmulator(const std::vector<std::string>& paths) {
    for (const auto& path : paths) {
        if (fs::exists(path)) {
            return path;
        }
    }
    return paths[0];
}

#ifdef _WIN32
    const std::string ROM_PATH_USB = "E:\\";
    const std::string ROM_PATH_NES = "E:\\nes\\";
    const std::string ROM_PATH_SNES = "E:\\snes\\";
    const std::string ROM_PATH_GBA = "E:\\gba\\";
    
    const std::string ROM_PATH = "roms\\";
    const std::string LOCAL_ROM_PATH = "roms\\";
    const std::string LOCAL_ROM_PATH_NES = "roms\\nes\\";
    const std::string LOCAL_ROM_PATH_SNES = "roms\\snes\\";
    const std::string LOCAL_ROM_PATH_GBA = "roms\\gba\\";
    
    const std::string BOXART_PATH = "E:\\boxart\\";
    
    const std::string EMULATOR_FCEUX = findEmulator({
        "emulators\\fceux\\fceux64.exe",
        "emulators\\fceux\\fceux.exe",
        "C:\\Program Files\\FCEUX\\fceux64.exe"
    });
    
    const std::string EMULATOR_SNES9X = findEmulator({
        "emulators\\snes9x\\snes9x-x64.exe",
        "emulators\\snes9x-x64.exe",
        "C:\\Program Files\\Snes9x\\snes9x-x64.exe"
    });
    
    const std::string EMULATOR_MGBA = findEmulator({
        "emulators\\mgba\\mgba-qt.exe",
        "emulators\\mgba\\mGBA.exe",
        "C:\\Program Files\\mGBA\\mgba-qt.exe",
        "C:\\Program Files\\mGBA\\mGBA.exe"
    });
#else
    const std::string ROM_PATH_USB = "/media/pi/";
    const std::string ROM_PATH_NES = "/media/pi/USB/nes/";
    const std::string ROM_PATH_SNES = "/media/pi/USB/snes/";
    const std::string ROM_PATH_GBA = "/media/pi/USB/gba/";
    
    const std::string ROM_PATH = "/home/pi/retroconsole/roms/";
    const std::string LOCAL_ROM_PATH = "/home/pi/retroconsole/roms/";
    const std::string LOCAL_ROM_PATH_NES = "/home/pi/retroconsole/roms/nes/";
    const std::string LOCAL_ROM_PATH_SNES = "/home/pi/retroconsole/roms/snes/";
    const std::string LOCAL_ROM_PATH_GBA = "/home/pi/retroconsole/roms/gba/";
    
    const std::string BOXART_PATH = "/media/pi/USB/boxart/";
    
    const std::string EMULATOR_FCEUX = findEmulator({
        "/usr/games/fceux",
        "/usr/bin/fceux"
    });
    
    const std::string EMULATOR_SNES9X = findEmulator({
        "/usr/games/snes9x-gtk",
        "/usr/bin/snes9x-gtk"
    });
    
    const std::string EMULATOR_MGBA = findEmulator({
        "/usr/games/mgba-qt",
        "/usr/bin/mgba-qt",
        "/usr/games/mgba-sdl",
        "/usr/bin/mgba-sdl"
    });
#endif

#endif
