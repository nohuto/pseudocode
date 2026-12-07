/*
 * XREFs of MiFindLastSubsection
 * Callers:
 *     MiCanFileBeTruncatedInternal
 *     MiComputeDataFlushRange
 *     MmExtendSection
 *     MmFlushVirtualMemory
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall MiFindLastSubsection(__int64 a1, int a2)
{
  LONG *v2; // rdi
  KIRQL v4; // bl
  __int64 v5; // rcx
  __int64 i; // rdx
  __int64 v7; // rsi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (LONG *)(a1 + 72);
  if ( a2 )
  {
    v4 = 17;
  }
  else
  {
    v4 = ExAcquireSpinLockShared(v2);
  }
  v5 = *(_QWORD *)(a1 + 280);
  for ( i = 0LL; v5; v5 = *(_QWORD *)(v5 + 8) )
  {
    i = v5;
  }
  v7 = i - 56;
  if ( v4 != 17 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v2, 0xBFFFFFFF);
      _InterlockedDecrement(v2);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v2, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
    }
    __writecr8(v4);
  }
  return v7;
}
