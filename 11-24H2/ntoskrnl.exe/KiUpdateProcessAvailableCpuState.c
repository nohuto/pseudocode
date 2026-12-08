/*
 * XREFs of KiUpdateProcessAvailableCpuState
 * Callers:
 *     KeAssignCpuPartitionsToProcess
 *     KeCpuPartitionMoveCpus
 *     KeQueryProcessAvailableCpus
 *     KeRegisterAvailableCpusChangeNotification
 *     KeSetAffinityProcess
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAndAffinityEx2
 *     KeIsForceParkingEnabled
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueryCpuPartitionAffinityProcess
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveForceParkedProcessorsFromAffinity
 *     RtlWriteAcquireTickLock
 */

__int64 __fastcall KiUpdateProcessAvailableCpuState(struct _KPROCESS *a1, char a2)
{
  _KPROCESS_AVAILABLE_CPU_STATE *AvailableCpuState; // rdi
  unsigned __int8 CurrentIrql; // si
  struct _KAFFINITY_EX *Affinity; // rdx
  __int64 result; // rax
  struct _KAFFINITY_EX *v8; // rcx

  AvailableCpuState = a1->AvailableCpuState;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  RtlWriteAcquireTickLock((signed __int64 *)AvailableCpuState);
  Affinity = AvailableCpuState->Affinity;
  AvailableCpuState->CpuSetSequenceNumber = KiCpuSetSequence;
  KiQueryCpuPartitionAffinityProcess((__int64)a1, Affinity, a2);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&a1->ProcessLock);
  KeAndAffinityEx2(AvailableCpuState->Affinity, a1->Affinity, AvailableCpuState->Affinity);
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&a1->ProcessLock);
  if ( KeIsForceParkingEnabled() )
  {
    v8 = AvailableCpuState->Affinity;
    AvailableCpuState->ForceParkSequenceNumber = KiForceParkingSequence;
    KiRemoveForceParkedProcessorsFromAffinity(v8);
  }
  ++AvailableCpuState->SequenceNumber.AsULong64;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
