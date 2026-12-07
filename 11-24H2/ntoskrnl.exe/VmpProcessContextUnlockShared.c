/*
 * XREFs of VmpProcessContextUnlockShared
 * Callers:
 *     VmColdPagesHint
 *     VmpAccessFaultBatch
 *     VmpPrefetchVirtualAddresses
 *     VmpQueryAccessedState
 *     VmpSplitMemoryRange
 *     VmpUpdateCommitStateMemoryRange
 * Callees:
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall VmpProcessContextUnlockShared(LONG *a1, unsigned __int8 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  ExReleaseSpinLockSharedFromDpcLevel(a1);
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = a2;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  result = a2;
  __writecr8(a2);
  return result;
}
