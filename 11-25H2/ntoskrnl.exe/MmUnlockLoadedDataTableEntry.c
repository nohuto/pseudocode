/*
 * XREFs of MmUnlockLoadedDataTableEntry
 * Callers:
 *     KeSetTracepoint
 *     MiLogPinDriverAddress
 *     MmChangeImageProtection
 *     MmCompactServiceTable
 *     MmGetSectionRange
 *     MmIsDriverVerifyingByAddress
 *     MmLockPagableDataSection
 *     MmLockPagableSectionByHandle
 *     MmPageEntireDriver
 *     MmResetDriverPaging
 * Callees:
 *     MiReleaseLoadLock
 *     MiUnlockLoaderEntry
 */

__int64 __fastcall MmUnlockLoadedDataTableEntry(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rcx

  MiUnlockLoaderEntry(a1, 0);
  CurrentThread = KeGetCurrentThread();
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  return MiReleaseLoadLock((__int64)CurrentThread, 0);
}
