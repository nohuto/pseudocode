/*
 * XREFs of ReleaseMutex @ 0x1800A82D0
 * Callers:
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800A65D0 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     WerpHeapUnLock @ 0x1800A8290 (WerpHeapUnLock.c)
 *     OutputDebugStringA @ 0x1800C7D50 (OutputDebugStringA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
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
