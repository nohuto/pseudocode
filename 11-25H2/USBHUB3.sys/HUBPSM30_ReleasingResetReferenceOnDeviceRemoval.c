/*
 * XREFs of HUBPSM30_ReleasingResetReferenceOnDeviceRemoval
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_DetachDevice
 *     HUBMUX_ReleaseResetReference
 */

__int64 __fastcall HUBPSM30_ReleasingResetReferenceOnDeviceRemoval(__int64 a1)
{
  unsigned __int16 *v1; // rbx

  v1 = *(unsigned __int16 **)(a1 + 960);
  HUBMISC_DetachDevice(v1);
  HUBMUX_ReleaseResetReference((volatile signed __int32 *)v1);
  return 3013LL;
}
