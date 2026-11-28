/*
 * XREFs of ReadConsoleW @ 0x1800DE980
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleInternal @ 0x1800DE9D8 (ReadConsoleInternal.c)
 */

BOOL __stdcall ReadConsoleW(
        HANDLE hConsoleInput,
        LPVOID lpBuffer,
        DWORD nNumberOfCharsToRead,
        LPDWORD lpNumberOfCharsRead,
        PCONSOLE_READCONSOLE_CONTROL pInputControl)
{
  NTSTATUS ConsoleInternal; // eax
  BOOL v6; // edi
  NTSTATUS v7; // ebx

  ConsoleInternal = ReadConsoleInternal(hConsoleInput, (__int64)pInputControl, 1);
  v6 = 0;
  v7 = ConsoleInternal;
  if ( ConsoleInternal >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(ConsoleInternal);
  LOBYTE(v6) = v7 == -1073741536;
  return v6;
}
