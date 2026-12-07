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
  IopInvalidateBusRelationsWorker(0LL);
  return PnpWaitForEmptyDeviceActionQueue() >= 0;
}
