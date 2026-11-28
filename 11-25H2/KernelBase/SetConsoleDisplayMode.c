/*
 * XREFs of SetConsoleDisplayMode @ 0x18015C200
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFEA0 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __stdcall SetConsoleDisplayMode(HANDLE hConsoleOutput, DWORD dwFlags, PCOORD lpNewScreenBufferDimensions)
{
  int v6; // eax
  ULONG v8; // eax
  _DWORD v9[24]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v9, 0, sizeof(v9));
  v9[2] = dwFlags;
  v6 = ConsoleCallServer((__int64)hConsoleOutput, v9, 50331661, 8);
  if ( v6 < 0 )
  {
    v8 = RtlNtStatusToDosError(v6);
    RtlSetLastWin32Error(v8);
    return 0;
  }
  else
  {
    if ( lpNewScreenBufferDimensions )
      *lpNewScreenBufferDimensions = (_COORD)v9[3];
    return 1;
  }
}
