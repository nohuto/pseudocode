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
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  RtlWriteAcquireTickLock((signed __int64 *)&KiSystemAvailableCpusSequence);
  KiQueryCpuPartitionAffinity(v1, &KiSystemAvailableCpus);
  if ( (unsigned __int8)KeIsForceParkingEnabled(v3, v2) )
  {
    KiRemoveForceParkedProcessorsFromAffinity(&KiSystemAvailableCpus);
  }
  ++KiSystemAvailableCpusSequence;
  if ( KiIrqlFlags )
  {
    LOBYTE(v4) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
