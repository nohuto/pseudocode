/*
 * XREFs of KiUpdateSystemAvailableCpuState
 * Callers:
 *     KeCpuPartitionMoveCpus
 *     KeTransitionProcessorParkState
 * Callees:
 *     KeIsForceParkingEnabled
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueryCpuPartitionAffinity
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveForceParkedProcessorsFromAffinity
 *     RtlWriteAcquireTickLock
 */

__int64 KiUpdateSystemAvailableCpuState()
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  RtlWriteAcquireTickLock((signed __int64 *)&KiSystemAvailableCpusSequence);
  KiQueryCpuPartitionAffinity(v1, &KiSystemAvailableCpus);
  if ( KeIsForceParkingEnabled() )
  {
    KiRemoveForceParkedProcessorsFromAffinity(&KiSystemAvailableCpus);
  }
  ++KiSystemAvailableCpusSequence;
  if ( KiIrqlFlags )
  {
    LOBYTE(v2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
