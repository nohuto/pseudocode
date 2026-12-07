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
  __int64 v5; // rdx
  _KDPC *CurrentPrcb; // rsi
  __int64 result; // rax
  _QWORD *v8; // r8
  PVOID *p_DpcData; // rdx

  CurrentIrql = KeGetCurrentIrql();
  v5 = 2LL;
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
    v8 = (_QWORD *)(a1 + 808);
    p_DpcData = &CurrentPrcb[581].DpcData;
  }
  else
  {
    v8 = (_QWORD *)(a1 + 816);
    p_DpcData = &CurrentPrcb[581].SystemArgument2;
  }
  if ( (unsigned int)KiAbThreadInsertList(a1, p_DpcData, v8) )
  {
    KiAbQueueAutoBoostDpc(CurrentPrcb);
  }
LABEL_5:
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
