/*
 * XREFs of USBDeviceGetOffloadCapability
 * Callers:
 *     <none>
 * Callees:
 *     USBHwGetOffloadCapability
 */

__int64 __fastcall USBDeviceGetOffloadCapability(__int64 a1, int *a2, ULONG a3)
{
  return USBHwGetOffloadCapability(a1, a2, a3);
}
