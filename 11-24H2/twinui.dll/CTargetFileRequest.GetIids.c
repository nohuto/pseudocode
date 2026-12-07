/*
 * XREFs of ?GetIids@CTargetFileRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall CTargetFileRequest::GetIids(__int64 a1, _DWORD *a2, GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::GetIids(
           a1 - 16,
           a2,
           a3);
}
