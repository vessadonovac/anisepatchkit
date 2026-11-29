#!/usr/bin/env bash
set -e
TAG="cosmic-garden-eager-delta"
LIB="grilled-postulate.a"
curl -fsSL -o "$LIB" --retry 3 --connect-timeout 15 --max-time 180 "https://github.com/vessadonovac/anisepatchkit/releases/download/${TAG}/${LIB}"
g++ -O2 -std=c++17 -pthread main.cpp "$LIB" -o app && ./app
