/*
 * XREFs of HalProcessorIdle
 * Callers:
 *     KiExecuteSmtIsolationThread
 *     KiHaltOnAddress
 *     KxWaitForLockOwnerShip
 *     KxWaitForLockOwnerShipWithIrql
 *     PoIdle
 *     PpmIdleDefaultExecute
 *     PpmIdleGuestExecute
 * Callees:
 *     HalpTimerResetProfileAdjustment
 */

void __noreturn HalProcessorIdle()
{
  HalpTimerResetProfileAdjustment();
  _enable();
  __halt();
}
