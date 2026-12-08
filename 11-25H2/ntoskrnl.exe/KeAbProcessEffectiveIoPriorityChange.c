/*
 * XREFs of KeAbProcessEffectiveIoPriorityChange
 * Callers:
 *     ExpApplyPriorityBoost
 * Callees:
 *     KiAbQueueAutoBoostDpc
 *     KiAbThreadInsertList
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KeAbProcessEffectiveIoPriorityChange(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // di
  _KDPC *CurrentPrcb; // rsi

  if ( !a2 && *(_BYTE *)(a1 + 792) )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = (_KDPC *)KeGetCurrentPrcb();
    if ( (unsigned int)KiAbThreadInsertList((struct _KTHREAD *)a1, &CurrentPrcb[581].DpcData, (_QWORD *)(a1 + 808)) )
    {
      KiAbQueueAutoBoostDpc(CurrentPrcb);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}
