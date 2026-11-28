/*
 * XREFs of WriteConsoleOutputCharacterW @ 0x1801609B0
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputString @ 0x1800E6D30 (WriteConsoleOutputString.c)
 */

BOOL __stdcall WriteConsoleOutputCharacterW(
        HANDLE hConsoleOutput,
        LPCWSTR lpCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return WriteConsoleOutputString(
           (int)hConsoleOutput,
           (__int64)lpCharacter,
           nLength,
           2,
           2,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfCharsWritten);
}
