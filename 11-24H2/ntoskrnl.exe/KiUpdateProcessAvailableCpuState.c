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

__int64 __fastcall KiUpdateProcessAvailableCpuState(__int64 a1, char a2)
{
  __int64 v2; // rdi
  unsigned __int8 CurrentIrql; // si
  struct _KAFFINITY_EX *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax
  _WORD *v10; // rcx

  v2 = *(_QWORD *)(a1 + 448);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  RtlWriteAcquireTickLock((signed __int64 *)v2);
  v6 = *(struct _KAFFINITY_EX **)(v2 + 24);
  *(_QWORD *)(v2 + 8) = KiCpuSetSequence;
  KiQueryCpuPartitionAffinityProcess(a1, v6, a2);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  KeAndAffinityEx2(*(struct _KAFFINITY_EX **)(v2 + 24), *(struct _KAFFINITY_EX **)(a1 + 80), *(_QWORD *)(v2 + 24));
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  if ( (unsigned __int8)KeIsForceParkingEnabled(v8, v7) )
  {
    v10 = *(_WORD **)(v2 + 24);
    *(_QWORD *)(v2 + 16) = KiForceParkingSequence;
    KiRemoveForceParkedProcessorsFromAffinity(v10);
  }
  ++*(_QWORD *)v2;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
