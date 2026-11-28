/*
 * XREFs of ProcessIdToSessionId_0 @ 0x180235705
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800F6A08 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
