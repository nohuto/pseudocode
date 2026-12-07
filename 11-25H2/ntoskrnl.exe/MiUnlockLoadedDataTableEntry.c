/*
 * XREFs of MiUnlockLoadedDataTableEntry
 * Callers:
 *     LdrpKrnGetDataTableEntry
 *     MmDiscardDriverSection
 *     MmProtectDriverSection
 *     MmVerifyCallbackFunctionCheckFlags
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     MiReleaseLoadLock
 *     MiUnlockLoaderEntry
 */

__int64 __fastcall MiUnlockLoadedDataTableEntry(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rcx

  MiUnlockLoaderEntry(a1, a2 == 0 ? 2 : 0);
  CurrentThread = KeGetCurrentThread();
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  return MiReleaseLoadLock((__int64)CurrentThread, 0);
}
