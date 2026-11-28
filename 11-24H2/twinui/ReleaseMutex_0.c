/*
 * XREFs of ReleaseMutex_0 @ 0x180112480
 * Callers:
 *     IsDirectXAppRunningFullScreen @ 0x180374B18 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
