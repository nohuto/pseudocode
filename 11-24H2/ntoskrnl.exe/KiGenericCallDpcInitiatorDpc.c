/*
 * XREFs of KiGenericCallDpcInitiatorDpc
 * Callers:
 *     <none>
 * Callees:
 *     KeSignalGate
 *     KiInitiateGenericCallDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiGenericCallDpcInitiatorDpc(__int64 a1, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rdi
  int DpcWatchdogCount; // esi
  unsigned __int8 CurrentIrql; // bl

  CurrentPrcb = KeGetCurrentPrcb();
  DpcWatchdogCount = CurrentPrcb->DpcWatchdogCount;
  KiInitiateGenericCallDpc((__int64)CurrentPrcb, (PKDEFERRED_ROUTINE *)a2);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xDuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 13);
  }
  if ( DpcWatchdogCount < CurrentPrcb->DpcWatchdogCount )
  {
    CurrentPrcb->DpcWatchdogCount = DpcWatchdogCount;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return KeSignalGate((volatile signed __int32 *)(a2 + 80));
}
