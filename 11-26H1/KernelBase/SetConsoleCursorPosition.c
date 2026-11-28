/*
 * XREFs of SetConsoleCursorPosition @ 0x1800E0E10
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800E114C (ConsoleCallServer.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

BOOL __stdcall SetConsoleCursorPosition(HANDLE hConsoleOutput, COORD dwCursorPosition)
{
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  ULONG v7; // eax
  _BYTE v8[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v9; // [rsp+28h] [rbp-70h]

  memset_0(v8, 0, 0x64uLL);
  v9 = dwCursorPosition;
  v4 = ConsoleCallServer(hConsoleOutput, v8, 33554442LL, 4LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = RtlNtStatusToDosError(v4);
    RtlSetLastWin32Error(v7);
  }
  return v5 >= 0;
}
