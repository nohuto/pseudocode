/*
 * XREFs of ?AddRef@CAppCrusherPopup@@WCA@EAAKXZ @ 0x18014B080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppCrusherPopup::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::AddRef(a1 - 32);
}
