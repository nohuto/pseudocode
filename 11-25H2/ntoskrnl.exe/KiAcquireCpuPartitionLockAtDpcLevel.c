/*
 * XREFs of KiAcquireCpuPartitionLockAtDpcLevel
 * Callers:
 *     KiAddCpuToSystemCpuPartition
 * Callees:
 *     KxAcquireSpinLock
 */

void __fastcall KiAcquireCpuPartitionLockAtDpcLevel(__int64 a1)
{
  KxAcquireSpinLock((PKSPIN_LOCK)(a1 + 8));
}
