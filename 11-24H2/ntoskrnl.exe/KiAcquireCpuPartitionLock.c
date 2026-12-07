/*
 * XREFs of KiAcquireCpuPartitionLock
 * Callers:
 *     KeCpuPartitionMoveCpus
 *     KeModifySystemAllowedCpuSets
 *     KeQueryCpuPartitionAffinity
 *     KiQueryCpuPartitionAffinity
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 */

void __fastcall KiAcquireCpuPartitionLock(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  *a2 = CurrentIrql;
  KxAcquireSpinLock((PKSPIN_LOCK)(a1 + 8));
}
