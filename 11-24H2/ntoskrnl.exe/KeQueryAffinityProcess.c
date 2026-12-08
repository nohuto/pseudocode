/*
 * XREFs of KeQueryAffinityProcess
 * Callers:
 *     NtQueryInformationProcess
 *     PspAllocateProcess
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseProcessLockShared
 */

__int64 __fastcall KeQueryAffinityProcess(_KPROCESS *a1, struct _KAFFINITY_EX *a2, _OWORD *a3, _OWORD *a4, _WORD *a5)
{
  unsigned __int8 CurrentIrql; // si
  __int64 v10; // rdx
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // rax

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&a1->ProcessLock);
  KiCopyAffinityEx(a2, a2->Size, a1->Affinity);
  if ( a3 )
  {
    *a3 = a1->ActiveGroupsMask;
  }
  if ( a4 )
  {
    IdealProcessorAssignmentBlock = a1->IdealProcessorAssignmentBlock;
    *a4 = *(_OWORD *)IdealProcessorAssignmentBlock->IdealNode;
    a4[1] = *(_OWORD *)&IdealProcessorAssignmentBlock->IdealNode[8];
    a4[2] = *(_OWORD *)&IdealProcessorAssignmentBlock->IdealNode[16];
    a4[3] = *(_OWORD *)&IdealProcessorAssignmentBlock->IdealNode[24];
  }
  if ( a5 )
  {
    *a5 = a1->PrimaryGroup;
  }
  LOBYTE(v10) = CurrentIrql;
  return KiReleaseProcessLockShared((__int64)a1, v10);
}
