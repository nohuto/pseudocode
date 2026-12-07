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
    if ( byte_140F0BDA8 || a1 < dword_140F0BDAC )
    {
      PopDeepSleepSetDisengageReason(10);
      dword_140F0BDAC = a1;
      byte_140F0BDA8 = 0;
      KeSetTimer2(&unk_140F0BDB0, a1 != 0 ? -50000000LL : -600000000LL, 0LL, 0LL);
      byte_140F0BE38 = 1;
    }
    KeReleaseSpinLock(&PopThermalEventTransitionContext, v2);
  }
}
