/*
 * XREFs of ?QueryInterface@CTargetFileRequest@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A4380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTargetFileRequest::QueryInterface(__int64 a1, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::QueryInterface(
           a1 - 16,
           a2,
           a3);
}
