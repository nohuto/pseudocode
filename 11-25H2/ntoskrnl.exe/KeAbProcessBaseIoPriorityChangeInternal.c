/*
 * XREFs of KeAbProcessBaseIoPriorityChangeInternal
 * Callers:
 *     IoUpdateThreadIoRateThrottle
 *     KeAbProcessBaseIoPriorityChange
 *     PsSetIoPriorityThread
 * Callees:
 *     KiAbQueueAutoBoostDpc
 *     KiAbThreadInsertList
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeAbProcessBaseIoPriorityChangeInternal(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // di
  _KDPC *CurrentPrcb; // rsi
  __int64 result; // rax
  _QWORD *v7; // r8
  PVOID *p_DpcData; // rdx

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = (_KDPC *)KeGetCurrentPrcb();
  if ( !*(_BYTE *)(a1 + 793) || a2 )
  {
    if ( !*(_BYTE *)(a1 + 792) || !a2 )
    {
      goto LABEL_5;
    }
    v7 = (_QWORD *)(a1 + 808);
    p_DpcData = &CurrentPrcb[581].DpcData;
  }
  else
  {
    v7 = (_QWORD *)(a1 + 816);
    p_DpcData = &CurrentPrcb[581].SystemArgument2;
  }
  if ( (unsigned int)KiAbThreadInsertList((struct _KTHREAD *)a1, p_DpcData, v7) )
  {
    KiAbQueueAutoBoostDpc(CurrentPrcb);
  }
LABEL_5:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
