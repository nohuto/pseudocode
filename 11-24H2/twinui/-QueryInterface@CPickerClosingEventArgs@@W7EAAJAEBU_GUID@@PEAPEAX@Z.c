/*
 * XREFs of ?QueryInterface@CPickerClosingEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A0210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingEventArgs::QueryInterface(__int64 a1, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::QueryInterface(
           a1 - 8,
           a2,
           a3);
}
