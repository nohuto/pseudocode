/*
 * XREFs of DefaultOverflowHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeProfileInterruptWithSource
 */

unsigned __int64 __fastcall DefaultOverflowHandler(__int64 a1)
{
  if ( HalpTimerProfilingCallback )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return KeProfileInterruptWithSource(a1, 0);
  }
}
