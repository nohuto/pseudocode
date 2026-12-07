/*
 * XREFs of MiUnlockIoPfnTree
 * Callers:
 *     MiCreateIoPageExclusion
 *     MiDeleteStaleCacheMaps
 *     MiIsProbeActive
 *     MiLookupIoPageNode
 *     MiMakeIoRangePermanent
 *     MiMarkHugeRangeIoPfnDeleted
 *     MiMarkHugeRangeTransition
 *     MiReferenceIoPages
 *     MiRemoveIoPageExclusion
 *     MiUnlockOpportunisticPagesInPageTable
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiReleaseSpinLockExclusive
 */

void __fastcall MiUnlockIoPfnTree(unsigned __int8 a1, char a2)
{
  unsigned __int64 v2; // rdi
  LONG *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rbp
  unsigned int v7; // ebx
  LONG *v8; // rcx

  v2 = a1;
  if ( (a2 & 1) != 0 )
  {
    v4 = (LONG *)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL);
    if ( (a2 & 4) != 0 || (_BYTE)v2 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v4);
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel(v4);
      if ( KiIrqlFlags )
      {
        LOBYTE(v5) = v2;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
      }
      __writecr8(v2);
    }
  }
  else
  {
    v6 = qword_140E2DD78;
    v7 = 0;
    if ( (_WORD)KeNumberNodes != 1 )
    {
      do
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(v6 + 376) + 640LL));
        v6 += 384LL;
        ++v7;
      }
      while ( v7 < (unsigned int)(unsigned __int16)KeNumberNodes - 1 );
    }
    v8 = (LONG *)(*(_QWORD *)(v6 + 376) + 640LL);
    if ( (a2 & 4) != 0 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v8);
    }
    else
    {
      MiReleaseSpinLockExclusive(v8, v2);
    }
  }
}
