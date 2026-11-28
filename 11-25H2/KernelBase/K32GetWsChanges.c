/*
 * XREFs of K32GetWsChanges @ 0x18013C190
 * Callers:
 *     <none>
 * Callees:
 *     GetWsChangesInternal @ 0x18013BF84 (GetWsChangesInternal.c)
 */

BOOL __stdcall K32GetWsChanges(HANDLE hProcess, PPSAPI_WS_WATCH_INFORMATION lpWatchInfo, DWORD cb)
{
  return GetWsChangesInternal(hProcess, ProcessWorkingSetWatch, lpWatchInfo, cb, 0LL);
}
