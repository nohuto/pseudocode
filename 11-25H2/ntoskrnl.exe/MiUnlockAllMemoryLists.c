/*
 * XREFs of MiUnlockAllMemoryLists
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiIterateOverPartitions
 */

__int64 MiUnlockAllMemoryLists()
{
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E300A0);
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E300B0);
  return MiIterateOverPartitions((__int64)MiLockMemoryLists, 0LL);
}
