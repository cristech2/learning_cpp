cmake_minimum_required(VERSION 3.20)

# Nombre del proyecto
project(CppPractices VERSION 1.0 LANGUAGES CXX)

# --- 1. Configuración del Estándar C++23 (CORREGIDO) ---
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF) # Fuerza C++ estándar puro (sin extensiones de compilador)

# --- 2. Configuración para Clangd ---
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# --- 3. Flags de compilación (Warnings robustos) ---
# Detectamos si es GCC o Clang (MinGW usa GCC)
if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    add_compile_options(
        -Wall 
        -Wextra 
        -Wpedantic 
        -Wconversion  # Añadido: Te avisa de conversiones de tipos peligrosas
    )
endif()

# --- 4. Macro para automatizar (DEL ARCHIVO SUBIDO) ---
# Esto simplifica añadir lecciones. 
# Uso: nueva_practica(NombreCarpeta)
macro(nueva_practica nombre_carpeta)
    # Crea el ejecutable
    add_executable(${nombre_carpeta} ${nombre_carpeta}/main.cpp)
    message(STATUS "Practica configurada: ${nombre_carpeta}")
endmacro()

# ==========================================
# LISTA DE PRÁCTICAS
# ==========================================

nueva_practica(01_HelloWorld)
nueva_practica(02_Variables)