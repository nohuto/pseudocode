/*
 * XREFs of HalpApicTimerStop
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpApicTimerInitialize
 */

__int64 __fastcall HalpApicTimerStop(unsigned __int8 *a1)
{
  HalpApicTimerInitialize(a1);
  return guard_dispatch_icall_no_overrides(896LL, 0LL);
}
