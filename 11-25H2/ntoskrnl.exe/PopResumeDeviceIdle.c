/*
 * XREFs of PopResumeDeviceIdle
 * Callers:
 *     PoClearBroadcast
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void PopResumeDeviceIdle()
{
  KIRQL v0; // al

  v0 = KeAcquireSpinLockRaiseToDpc(&PopDopeGlobalLock);
  byte_140E6781C = 0;
  KeReleaseSpinLock(&PopDopeGlobalLock, v0);
}
