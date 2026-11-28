/*
 * XREFs of ?QueryInterface@CCachedFileUpdaterUI@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180292DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdaterUI::QueryInterface(__int64 a1, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::QueryInterface(
           a1 - 24,
           a2,
           a3);
}
