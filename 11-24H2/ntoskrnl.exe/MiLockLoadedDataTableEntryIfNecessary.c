/*
 * XREFs of MiLockLoadedDataTableEntryIfNecessary
 * Callers:
 *     FsRtlSetDriverBacking
 *     MmChangeImageProtection
 *     MmIsDriverVerifyingByAddress
 *     MmLockPagableDataSection
 *     MmLockPagableSectionByHandle
 *     MmPageEntireDriver
 *     MmProtectDriverSection
 *     MmResetDriverPaging
 * Callees:
 *     MiLockLoadedDataTableEntry
 *     MmFindDataTableEntryByAddress
 */

__int64 *__fastcall MiLockLoadedDataTableEntryIfNecessary(unsigned __int64 a1, _DWORD *a2)
{
  if ( (struct _KTHREAD *)qword_140E2D990 == KeGetCurrentThread() )
  {
    *a2 = 0;
    return MmFindDataTableEntryByAddress(a1);
  }
  else
  {
    *a2 = 1;
    return MiLockLoadedDataTableEntry(a1, 1);
  }
}
