/*
 * XREFs of PnpLockDeviceActionQueue
 * Callers:
 *     IoBuildPoDeviceNotifyList
 *     IoControlPnpDeviceActionQueue
 *     IopInitializeBootDrivers
 *     PipInitializeCoreDriversByGroup
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 */

void PnpLockDeviceActionQueue()
{
  KIRQL v0; // al
  KIRQL v1; // bl

  while ( 1 )
  {
    PpDevNodeLockTree(1);
    v0 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
    v1 = v0;
    if ( !PnpEnumerationInProgress )
    {
      break;
    }
    KeReleaseSpinLock(&PnpSpinLock, v0);
    PpDevNodeUnlockTree(1);
    KeWaitForSingleObject(&PnpEnumerationLock, Executive, 0, 0, 0LL);
  }
  PnpEnumerationInProgress = 1;
  KeResetEvent(&PnpEnumerationLock);
  KeReleaseSpinLock(&PnpSpinLock, v1);
}
