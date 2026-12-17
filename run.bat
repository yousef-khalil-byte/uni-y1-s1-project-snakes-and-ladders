@echo off
call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>&1
cl /nologo /EHsc /Fo:"%TEMP%\Project.obj" /Fe:"Project.exe" "Project.cpp"
if errorlevel 1 exit /b %errorlevel%
Project.exe
