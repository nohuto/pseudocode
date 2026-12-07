/*
 * XREFs of KxDeferredDpcWatchdogViolation
 * Callers:
 *     KiDeferredDpcWatchdogViolation
 * Callees:
 *     KiInvokeDeferredDpcWatchdogViolation
 */

void __noreturn KxDeferredDpcWatchdogViolation()
{
  KiInvokeDeferredDpcWatchdogViolation();
}
