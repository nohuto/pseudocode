/*
 * XREFs of HUBPSM20_IssuingAttachDeviceToPort
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_AttachDevice
 */

__int64 __fastcall HUBPSM20_IssuingAttachDeviceToPort(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 960);
  *(_DWORD *)(*(_QWORD *)(v1 + 1328) + 1464LL) |= 0x10000u;
  return HUBMISC_AttachDevice(v1);
}
