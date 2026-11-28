/*
 * XREFs of ReleaseMutex @ 0x18008BC50
 * Callers:
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180089F98 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     WerpHeapUnLock @ 0x18008BC1C (WerpHeapUnLock.c)
 *     OutputDebugStringA @ 0x1800C52F0 (OutputDebugStringA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReleaseMutex(HANDLE hMutex)
{
  int v1; // eax

  v1 = NtReleaseMutant(hMutex, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
