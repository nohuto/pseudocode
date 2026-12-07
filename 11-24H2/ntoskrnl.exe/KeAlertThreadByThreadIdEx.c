/*
 * XREFs of KeAlertThreadByThreadIdEx
 * Callers:
 *     KeAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     PsDispatchIumService
 * Callees:
 *     KiAlertSingleThreadByThreadId
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall KeAlertThreadByThreadIdEx(__int64 a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rdi
  char v6; // bl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v6 = KiAlertSingleThreadByThreadId((__int64)CurrentPrcb, a1, a2);
  KiExitDispatcher(CurrentPrcb, CurrentIrql);
  return v6;
}
