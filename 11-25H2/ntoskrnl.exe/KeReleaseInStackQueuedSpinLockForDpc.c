/*
 * XREFs of KeReleaseInStackQueuedSpinLockForDpc
 * Callers:
 *     DifKeReleaseInStackQueuedSpinLockForDpcWrapper
 *     KeRemoveByKeyDeviceQueueIfBusy
 * Callees:
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 */

void __stdcall KeReleaseInStackQueuedSpinLockForDpc(PKLOCK_QUEUE_HANDLE LockHandle)
{
  if ( (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(LockHandle);
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(LockHandle);
  }
}
