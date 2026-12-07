/*
 * XREFs of HUBPSM20_DetachingDeviceFromPortOnOverCurrentClearWithTimer
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_DetachDevice
 *     HUBMUX_ReleaseInterruptReference
 */

__int64 __fastcall HUBPSM20_DetachingDeviceFromPortOnOverCurrentClearWithTimer(__int64 a1)
{
  unsigned __int16 *v1; // rbx

  v1 = *(unsigned __int16 **)(a1 + 960);
  HUBMISC_DetachDevice(v1);
  HUBMUX_ReleaseInterruptReference((volatile signed __int32 *)v1);
  return 3013LL;
}
