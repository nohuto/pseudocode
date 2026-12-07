/*
 * XREFs of XilUsbDevice_IsSecureUsbDevice
 * Callers:
 *     TR_Create
 * Callees:
 *     <none>
 */

char __fastcall XilUsbDevice_IsSecureUsbDevice(__int64 a1)
{
  return *(_BYTE *)(a1 + 664);
}
