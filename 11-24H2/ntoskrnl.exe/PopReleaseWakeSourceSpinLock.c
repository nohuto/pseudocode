/*
 * XREFs of PopReleaseWakeSourceSpinLock
 * Callers:
 *     PopHandleWakeSources
 *     PopNewWakeInfo
 *     PopProcessDeviceWakeSource
 * Callees:
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall PopReleaseWakeSourceSpinLock(_KLOCK_QUEUE_HANDLE *a1)
{
  KeReleaseInStackQueuedSpinLock(a1);
}
