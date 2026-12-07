/*
 * XREFs of HalpApicTimerStop
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpApicTimerInitialize
 */

__int64 HalpApicTimerStop()
{
  HalpApicTimerInitialize();
  return guard_dispatch_icall_no_overrides(896LL);
}
