/*
 * XREFs of UsbDevice_OnResetDisableCompletion
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_DisableCompletion
 */

void __fastcall UsbDevice_OnResetDisableCompletion(__int64 a1, __int64 a2)
{
  UsbDevice_DisableCompletion(a1, a2, 2LL);
}
