/*
 * XREFs of WriteConsoleW @ 0x1800F8180
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInternal @ 0x1800F81B8 (WriteConsoleInternal.c)
 */

BOOL __stdcall WriteConsoleW(
        HANDLE hConsoleOutput,
        const void *lpBuffer,
        DWORD nNumberOfCharsToWrite,
        LPDWORD lpNumberOfCharsWritten,
        LPVOID lpReserved)
{
  NTSTATUS v5; // eax

  v5 = WriteConsoleInternal(hConsoleOutput, 1);
  if ( v5 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
  return 0;
}
