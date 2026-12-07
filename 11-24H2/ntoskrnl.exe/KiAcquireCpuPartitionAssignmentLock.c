/*
 * XREFs of KiAcquireCpuPartitionAssignmentLock
 * Callers:
 *     KeAssignCpuPartitionsToProcess
 *     KiAvailableCpusPartitionWorkItemCallback
 *     KiQueryCpuPartitionAffinityProcess
 *     KiRemoveAndFreeCpuPartitionAssignmentProcess
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 */

void __fastcall KiAcquireCpuPartitionAssignmentLock(unsigned __int8 *a1)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  *a1 = CurrentIrql;
  KxAcquireSpinLock(&KiCpuPartitionAssignmentLock);
}
