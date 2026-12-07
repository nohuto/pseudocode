/*
 * XREFs of IoControlPnpDeviceActionQueue
 * Callers:
 *     IoDiagTraceDevicesRundown
 *     PopDirectedDripsInitializeBroadcast
 *     WmipRegistrationWorker
 * Callees:
 *     PnpLockDeviceActionQueue
 *     PnpUnlockDeviceActionQueue
 */

void __fastcall IoControlPnpDeviceActionQueue(char a1)
{
  if ( a1 )
  {
    PnpLockDeviceActionQueue();
  }
  else
  {
    PnpUnlockDeviceActionQueue();
  }
}
