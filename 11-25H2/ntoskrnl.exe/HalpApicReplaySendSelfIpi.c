/*
 * XREFs of HalpApicReplaySendSelfIpi
 * Callers:
 *     HalpApicReplayLocalInterrupts
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpApicReplaySendSelfIpi(int a1)
{
  while ( (guard_dispatch_icall_no_overrides(768LL) & 0x1000) != 0 )
  {
    ;
  }
  return guard_dispatch_icall_no_overrides(768LL, a1 | 0x40000u);
}
