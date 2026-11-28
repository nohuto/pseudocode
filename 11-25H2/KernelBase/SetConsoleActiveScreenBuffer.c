/*
 * XREFs of SetConsoleActiveScreenBuffer @ 0x18015C190
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFEA0 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __stdcall SetConsoleActiveScreenBuffer(HANDLE hConsoleOutput)
{
  int v2; // eax
  int v3; // ebx
  ULONG v4; // eax
  _DWORD v6[30]; // [rsp+20h] [rbp-78h] BYREF

  memset_0(v6, 0, 0x64uLL);
  v2 = ConsoleCallServer((__int64)hConsoleOutput, v6, 33554434, 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v4);
  }
  return v3 >= 0;
}
