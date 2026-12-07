/*
 * XREFs of PnpWaitForEmptyDeviceActionQueue
 * Callers:
 *     IopInitializeBootDrivers
 *     PipInitializeCoreDriversByGroup
 *     PnpWaitForDevicesToStart
 *     PopGracefulShutdown
 * Callees:
 *     KeWaitForSingleObject
 */

NTSTATUS PnpWaitForEmptyDeviceActionQueue()
{
  return KeWaitForSingleObject(&PnpEnumerationLock, Executive, 0, 0, 0LL);
}
