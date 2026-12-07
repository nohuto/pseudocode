/*
 * XREFs of HalpApicWriteEndOfInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 HalpApicWriteEndOfInterrupt()
{
  return guard_dispatch_icall_no_overrides(176LL, 0LL);
}
