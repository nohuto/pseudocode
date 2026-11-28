/*
 * XREFs of ReleaseMutex_0 @ 0x1801121A0
 * Callers:
 *     IsDirectXAppRunningFullScreen @ 0x180373DF8 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
