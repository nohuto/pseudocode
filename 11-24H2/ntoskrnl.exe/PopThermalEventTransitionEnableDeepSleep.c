/*
 * XREFs of PopThermalEventTransitionEnableDeepSleep
 * Callers:
 *     NtInitiatePowerAction
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer2
 *     KeReleaseSpinLock
 *     PopDeepSleepClearDisengageReason
 */

void __fastcall PopThermalEventTransitionEnableDeepSleep(int a1)
{
  KIRQL v1; // bl

  if ( (unsigned int)(a1 - 3) <= 3 )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&PopThermalEventTransitionContext);
    KeCancelTimer2((__int64)&unk_140F0BDB0, 0LL);
    byte_140F0BE38 = 0;
    PopDeepSleepClearDisengageReason(10);
    KeReleaseSpinLock(&PopThermalEventTransitionContext, v1);
  }
}
