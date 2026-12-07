/*
 * XREFs of KiReleaseCpuPartitionAssignmentLock
 * Callers:
 *     KeAssignCpuPartitionsToProcess
 *     KiAvailableCpusPartitionWorkItemCallback
 *     KiQueryCpuPartitionAffinityProcess
 *     KiRemoveAndFreeCpuPartitionAssignmentProcess
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

void __fastcall KiReleaseCpuPartitionAssignmentLock(unsigned __int8 a1)
{
  unsigned __int64 v1; // rbx

  v1 = a1;
  KxReleaseSpinLock((volatile signed __int64 *)&KiCpuPartitionAssignmentLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v1);
  }
  __writecr8(v1);
}
