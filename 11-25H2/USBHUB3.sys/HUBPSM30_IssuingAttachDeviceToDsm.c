/*
 * XREFs of HUBPSM30_IssuingAttachDeviceToDsm
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_AttachDevice
 *     HUBMISC_SetPortAndSpeedFlagsFor30Device
 */

__int64 __fastcall HUBPSM30_IssuingAttachDeviceToDsm(__int64 a1)
{
  __int64 v1; // rcx

  HUBMISC_SetPortAndSpeedFlagsFor30Device(*(_QWORD *)(a1 + 960));
  return HUBMISC_AttachDevice(v1);
}
