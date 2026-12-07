/*
 * XREFs of KiOnlyClockInterruptPending
 * Callers:
 *     KeResumeClockTimerFromIdle
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall KiOnlyClockInterruptPending(__int64 a1, _BYTE *a2)
{
  if ( !*a2 )
  {
    *(_BYTE *)a1 = guard_dispatch_icall_no_overrides(a1);
    *a2 = 1;
  }
  return *(_BYTE *)a1;
}
