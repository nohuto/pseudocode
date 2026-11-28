/*
 * XREFs of WriteConsoleOutputA @ 0x180160940
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputInternal @ 0x1800E72F4 (WriteConsoleOutputInternal.c)
 */

BOOL __stdcall WriteConsoleOutputA(
        HANDLE hConsoleOutput,
        const CHAR_INFO *lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpWriteRegion)
{
  return WriteConsoleOutputInternal(
           (__int64)hConsoleOutput,
           (void *)lpBuffer,
           *(_DWORD *)&dwBufferSize,
           *(_DWORD *)&dwBufferCoord,
           lpWriteRegion,
           0);
}
