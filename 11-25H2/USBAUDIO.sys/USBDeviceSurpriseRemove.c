/*
 * XREFs of USBDeviceSurpriseRemove
 * Callers:
 *     <none>
 * Callees:
 *     USBDeviceStop
 */

__int64 __fastcall USBDeviceSurpriseRemove(__int64 a1)
{
  return USBDeviceStop(a1);
}
