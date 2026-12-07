/*
 * XREFs of MiLockAllMemoryLists
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     MiIterateOverPartitions
 */

void MiLockAllMemoryLists()
{
  MiIterateOverPartitions((__int64)MiLockMemoryLists, 1LL);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E300B0);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E300A0);
}
