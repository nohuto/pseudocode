/*
 * XREFs of HUBPSM30_DetachingDeviceFromPortOnOverCurrent
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_DetachDevice
 */

__int64 __fastcall HUBPSM30_DetachingDeviceFromPortOnOverCurrent(__int64 a1)
{
  HUBMISC_DetachDevice(*(unsigned __int16 **)(a1 + 960));
  return 3013LL;
}
