/*
 * XREFs of PopAcquireWakeSourceSpinLock
 * Callers:
 *     PopHandleWakeSources
 *     PopNewWakeInfo
 *     PopProcessDeviceWakeSource
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 */

void __fastcall PopAcquireWakeSourceSpinLock(PKLOCK_QUEUE_HANDLE LockHandle)
{
  KeAcquireInStackQueuedSpinLock(&PopWakeSourceLock, LockHandle);
}
