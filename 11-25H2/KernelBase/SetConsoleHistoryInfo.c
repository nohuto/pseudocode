/*
 * XREFs of SetConsoleHistoryInfo @ 0x18015C2A0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFEA0 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __stdcall SetConsoleHistoryInfo(PCONSOLE_HISTORY_INFO lpConsoleHistoryInfo)
{
  ULONG v2; // ecx
  int v3; // eax
  _DWORD v5[26]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v5, 0, 0x60uLL);
  if ( lpConsoleHistoryInfo->cbSize == 16 )
  {
    v5[2] = lpConsoleHistoryInfo->HistoryBufferSize;
    v5[3] = lpConsoleHistoryInfo->NumberOfHistoryBuffers;
    v5[4] = lpConsoleHistoryInfo->dwFlags;
    v3 = ConsoleCallServer(0LL, v5, 50331691, 12);
    if ( v3 >= 0 )
      return 1;
    v2 = RtlNtStatusToDosError(v3);
  }
  else
  {
    v2 = 87;
  }
  RtlSetLastWin32Error(v2);
  return 0;
}
