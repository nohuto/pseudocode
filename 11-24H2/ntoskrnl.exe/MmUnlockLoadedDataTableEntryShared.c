/*
 * XREFs of MmUnlockLoadedDataTableEntryShared
 * Callers:
 *     ExpQuerySingleModuleInformation
 *     RtlPcToFilePath
 * Callees:
 *     MiReleaseLoadLock
 *     MiUnlockLoaderEntry
 */

__int64 __fastcall MmUnlockLoadedDataTableEntryShared(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rcx

  MiUnlockLoaderEntry(a1, 2);
  CurrentThread = KeGetCurrentThread();
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  return MiReleaseLoadLock((__int64)CurrentThread, 0);
}
