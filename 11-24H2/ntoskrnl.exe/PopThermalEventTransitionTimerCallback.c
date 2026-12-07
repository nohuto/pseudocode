/*
 * XREFs of PopThermalEventTransitionTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopDeepSleepClearDisengageReason
 */

void PopThermalEventTransitionTimerCallback()
{
  KIRQL v0; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&PopThermalEventTransitionContext);
  if ( byte_140F0BE38 )
  {
    PopDeepSleepClearDisengageReason(10);
    dword_140F0BDAC = -1;
    byte_140F0BE38 = 0;
  }
  KeReleaseSpinLock(&PopThermalEventTransitionContext, v0);
}
