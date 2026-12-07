/*
 * XREFs of HalpInterruptStandardEndOfInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 HalpInterruptStandardEndOfInterrupt()
{
  return guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16));
}
