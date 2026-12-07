/*
 * XREFs of KiSuspendClockTimer
 * Callers:
 *     KeSuspendClockTimer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall KiSuspendClockTimer(__int64 a1)
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 result; // rax
  int v3; // edi

  CurrentPrcb = KeGetCurrentPrcb();
  result = (unsigned int)KiClockState;
  v3 = KiClockTimerOwner;
  if ( (CurrentPrcb->PendingTickFlags & 1) != 0 )
  {
    result = guard_dispatch_icall_no_overrides(a1);
    CurrentPrcb->ClockTimerState.ClockActive = 0;
    CurrentPrcb->PendingTickFlags &= ~1u;
  }
  if ( CurrentPrcb->Number == v3 )
  {
    ++dword_140F22364;
  }
  if ( CurrentPrcb->ClockOwner )
  {
    CurrentPrcb->ClockOwner = 0;
  }
  return result;
}
