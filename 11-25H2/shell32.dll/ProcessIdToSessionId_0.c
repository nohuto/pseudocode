/*
 * XREFs of ProcessIdToSessionId_0
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
