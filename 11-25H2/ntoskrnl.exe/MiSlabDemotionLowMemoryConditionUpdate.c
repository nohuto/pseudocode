/*
 * XREFs of MiSlabDemotionLowMemoryConditionUpdate
 * Callers:
 *     MiDecreaseAvailablePages
 *     MiFreeUnusedSlabPages
 *     MiIncreaseAvailablePages
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInsertPagesInList
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkPageFromListEx
 *     MiUnlinkStandbyPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetSlabCurrentTime
 */

void __fastcall MiSlabDemotionLowMemoryConditionUpdate(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v4; // rax
  __int64 v5; // rdx

  CurrentIrql = 17;
  if ( !a2 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 16192));
  v4 = *(_QWORD *)(a1 + 18688);
  if ( v4 >= 0x120 )
  {
    *(_QWORD *)(a1 + 18384) = 0LL;
  }
  else if ( v4 < 0xA0 && !*(_QWORD *)(a1 + 18384) )
  {
    *(_QWORD *)(a1 + 18384) = MiGetSlabCurrentTime();
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 16192));
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    __writecr8(CurrentIrql);
  }
}
