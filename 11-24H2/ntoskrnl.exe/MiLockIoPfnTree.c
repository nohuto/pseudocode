/*
 * XREFs of MiLockIoPfnTree
 * Callers:
 *     MiCreateIoPageExclusion
 *     MiDeleteStaleCacheMaps
 *     MiDereferenceIoPages
 *     MiFreezeIoPfnNode
 *     MiIsProbeActive
 *     MiLookupIoPageNode
 *     MiMakeIoRangePermanent
 *     MiMarkHugeRangeIoPfnDeleted
 *     MiMarkHugeRangeTransition
 *     MiReferenceIoPages
 *     MiRemoveIoPageExclusion
 *     MiUnlockOpportunisticPagesInPageTable
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall MiLockIoPfnTree(char a1)
{
  char v2; // di
  unsigned __int8 CurrentIrql; // bl
  __int64 v5; // r14
  unsigned int v6; // ebx
  __int64 v7; // r14
  char v8; // al

  if ( (a1 & 4) != 0 )
  {
    v2 = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v8 = CurrentIrql;
    if ( CurrentIrql == 2 )
    {
      v8 = 17;
    }
    v2 = v8;
  }
  if ( (a1 & 1) != 0 )
  {
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL));
  }
  else
  {
    v5 = qword_140E2DC78;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(qword_140E2DC78 + 376) + 640LL));
    v6 = 1;
    if ( (unsigned __int16)KeNumberNodes > 1u )
    {
      v7 = v5 + 760;
      do
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)v7 + 640LL));
        v7 += 384LL;
        ++v6;
      }
      while ( v6 < (unsigned __int16)KeNumberNodes );
    }
  }
  return v2;
}
