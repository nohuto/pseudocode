/*
 * XREFs of PopThermalEventTransitionDisableDeepSleep
 * Callers:
 *     PopThermalProcessUsermodeEvent
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetTimer2
 *     PopDeepSleepSetDisengageReason
 */

void __fastcall PopThermalEventTransitionDisableDeepSleep(unsigned int a1)
{
  KIRQL v2; // di

  if ( a1 <= 1 )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&PopThermalEventTransitionContext);
    if ( byte_140F0BE08 || a1 < dword_140F0BE0C )
    {
      PopDeepSleepSetDisengageReason(10);
      dword_140F0BE0C = a1;
      byte_140F0BE08 = 0;
      KeSetTimer2(&unk_140F0BE10, a1 != 0 ? -50000000LL : -600000000LL, 0LL, 0LL);
      byte_140F0BE98 = 1;
    }
    KeReleaseSpinLock(&PopThermalEventTransitionContext, v2);
  }
}
