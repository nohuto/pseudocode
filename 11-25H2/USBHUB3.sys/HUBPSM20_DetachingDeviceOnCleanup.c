/*
 * XREFs of HUBPSM20_DetachingDeviceOnCleanup
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_DetachDevice
 */

__int64 __fastcall HUBPSM20_DetachingDeviceOnCleanup(__int64 a1)
{
  HUBMISC_DetachDevice(*(unsigned __int16 **)(a1 + 960));
  return 1000LL;
}
