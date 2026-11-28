/*
 * XREFs of GetConsoleHistoryInfo @ 0x180160BD0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800E114C (ConsoleCallServer.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

BOOL __stdcall GetConsoleHistoryInfo(PCONSOLE_HISTORY_INFO lpConsoleHistoryInfo)
{
  ULONG v2; // ecx
  int v3; // eax
  _DWORD v5[26]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v5, 0, 0x60uLL);
  if ( lpConsoleHistoryInfo->cbSize == 16 )
  {
    v3 = ConsoleCallServer(0LL, v5, 50331690, 12);
    if ( v3 >= 0 )
    {
      lpConsoleHistoryInfo->HistoryBufferSize = v5[2];
      lpConsoleHistoryInfo->NumberOfHistoryBuffers = v5[3];
      lpConsoleHistoryInfo->dwFlags = v5[4];
      return 1;
    }
    v2 = RtlNtStatusToDosError(v3);
  }
  else
  {
    v2 = 87;
  }
  RtlSetLastWin32Error(v2);
  return 0;
}
