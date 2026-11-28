/*
 * XREFs of ?QueryInterface@CCachedFileUpdateManager@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B6640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdateManager::QueryInterface(__int64 a1, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::QueryInterface(
           a1 - 320,
           a2,
           a3);
}
