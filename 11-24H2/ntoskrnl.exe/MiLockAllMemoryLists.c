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
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2FFB0);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2FFA0);
}
