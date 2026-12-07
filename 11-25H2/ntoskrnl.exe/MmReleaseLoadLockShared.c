/*
 * XREFs of MmReleaseLoadLockShared
 * Callers:
 *     FsRtlSetDriverBacking
 *     MiEnumerateSystemImages
 *     MiLockLoadedDataTableEntry
 *     MiSplitDriverPage
 *     MmFreeDriverInitialization
 * Callees:
 *     MiReleaseLoadLock
 */

__int64 __fastcall MmReleaseLoadLockShared(struct _KTHREAD *CurrentThread)
{
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  return MiReleaseLoadLock((__int64)CurrentThread, 0);
}
