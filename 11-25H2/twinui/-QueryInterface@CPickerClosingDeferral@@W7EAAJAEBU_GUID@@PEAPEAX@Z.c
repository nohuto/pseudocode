/*
 * XREFs of ?QueryInterface@CPickerClosingDeferral@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029F1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingDeferral::QueryInterface(__int64 a1, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::QueryInterface(
           a1 - 8,
           a2,
           a3);
}
