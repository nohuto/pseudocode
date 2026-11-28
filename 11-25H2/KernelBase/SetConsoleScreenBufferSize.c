/*
 * XREFs of SetConsoleScreenBufferSize @ 0x18015C440
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFEA0 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __stdcall SetConsoleScreenBufferSize(HANDLE hConsoleOutput, COORD dwSize)
{
  int v4; // eax
  int v5; // ebx
  ULONG v6; // eax
  _DWORD v8[30]; // [rsp+20h] [rbp-78h] BYREF

  memset_0(v8, 0, 0x64uLL);
  v8[2] = dwSize;
  v4 = ConsoleCallServer((__int64)hConsoleOutput, v8, 33554441, 4);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = RtlNtStatusToDosError(v4);
    RtlSetLastWin32Error(v6);
  }
  return v5 >= 0;
}
