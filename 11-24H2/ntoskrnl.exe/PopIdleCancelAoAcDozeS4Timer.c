/*
 * XREFs of PopIdleCancelAoAcDozeS4Timer
 * Callers:
 *     PopIdleCsStateChanged
 *     PopIdleGlobalUserPresenceCallback
 *     PopPowerAggregatorDozeTimerWorker
 *     PopUpdateSmartUserPresencePredictions
 *     PopUpdateSystemIdleContext
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer2
 *     KeReleaseSpinLock
 *     PopTraceSystemIdleS0LowPowerDozeTimerCancelled
 */

char __fastcall PopIdleCancelAoAcDozeS4Timer(int a1)
{
  char v2; // bl
  KIRQL v3; // si

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&PopIdleAoAcDozeS4Lock);
  if ( byte_140F0C474 )
  {
    KeCancelTimer2((__int64)&PopIdleAoAcDozeS4Timer, 0LL);
    byte_140F0C474 = 0;
    v2 = 1;
  }
  KeReleaseSpinLock(&PopIdleAoAcDozeS4Lock, v3);
  if ( v2 )
  {
    PopTraceSystemIdleS0LowPowerDozeTimerCancelled(a1);
  }
  return v2;
}
