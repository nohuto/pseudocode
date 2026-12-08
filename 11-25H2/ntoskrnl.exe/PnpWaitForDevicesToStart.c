/*
 * XREFs of PnpWaitForDevicesToStart
 * Callers:
 *     IopInitializeBootDrivers
 *     IopInitializeSystemDrivers
 * Callees:
 *     IopInvalidateBusRelationsWorker
 *     PnpWaitForEmptyDeviceActionQueue
 */

_BOOL8 PnpWaitForDevicesToStart()
{
  IopInvalidateBusRelationsWorker();
  return PnpWaitForEmptyDeviceActionQueue() >= 0;
}
