/*
 * XREFs of PsBoostThreadIoQoS
 * Callers:
 *     ExDeleteResourceLite
 *     ExpSetResourceOwnerPointerEx
 *     ExReinitializeResourceLite
 *     KiAbCpuBoostOwners
 *     KiAbIoBoostOwners
 *     KiAbSetMinimumThreadPriority
 *     KiAbThreadRemoveBoostsSlow
 * Callees:
 *     KiAbQueueAutoBoostDpc
 *     KiAbThreadInsertList
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall PsBoostThreadIoQoS(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // di
  _KDPC *CurrentPrcb; // rsi

  if ( a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 1508));
  }
  else if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1508)) == 1 && *(_BYTE *)(a1 + 792) )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = (_KDPC *)KeGetCurrentPrcb();
    if ( (unsigned int)KiAbThreadInsertList(a1, &CurrentPrcb[581].DpcData, (_QWORD *)(a1 + 808)) )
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
