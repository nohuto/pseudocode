/*
 * XREFs of KeSuspendClockTimerSafe
 * Callers:
 *     IopLiveDumpProcessCorralStateChange
 *     PnprQuiesceProcessorDpc
 *     PnprQuiesceProcessors
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObGetCurrentIrql
 */

__int64 KeSuspendClockTimerSafe()
{
  unsigned __int8 CurrentIrql; // al
  __int64 v1; // rcx
  __int64 v2; // rdx
  unsigned __int8 v3; // si
  struct _KPRCB *v4; // rdi
  int v5; // ebp
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // rdi
  int v8; // esi

  CurrentIrql = ObGetCurrentIrql();
  v2 = 13LL;
  if ( CurrentIrql >= 0xDu )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    result = (unsigned int)KiClockState;
    v8 = KiClockTimerOwner;
    if ( (CurrentPrcb->PendingTickFlags & 1) != 0 )
    {
      result = guard_dispatch_icall_no_overrides(v1);
      CurrentPrcb->ClockTimerState.ClockActive = 0;
      CurrentPrcb->PendingTickFlags &= ~1u;
    }
    if ( CurrentPrcb->Number == v8 )
    {
      ++dword_140F22364;
    }
    if ( CurrentPrcb->ClockOwner )
    {
      CurrentPrcb->ClockOwner = 0;
    }
  }
  else
  {
    v3 = KeGetCurrentIrql();
    __writecr8(0xDuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v3, 13);
    }
    v4 = KeGetCurrentPrcb();
    v5 = KiClockTimerOwner;
    if ( (v4->PendingTickFlags & 1) != 0 )
    {
      guard_dispatch_icall_no_overrides(v1);
      v4->ClockTimerState.ClockActive = 0;
      v4->PendingTickFlags &= ~1u;
    }
    if ( v4->Number == v5 )
    {
      ++dword_140F22364;
    }
    if ( v4->ClockOwner )
    {
      v4->ClockOwner = 0;
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v2) = v3;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
    }
    result = v3;
    __writecr8(v3);
  }
  return result;
}
