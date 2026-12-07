/*
 * XREFs of HUBPSM30_IssuingReAttachDeviceToBootDevice
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_ReAttachDevice
 */

__int64 __fastcall HUBPSM30_IssuingReAttachDeviceToBootDevice(__int64 a1)
{
  HUBMISC_ReAttachDevice(*(_QWORD *)(a1 + 960));
  return 3013LL;
}
