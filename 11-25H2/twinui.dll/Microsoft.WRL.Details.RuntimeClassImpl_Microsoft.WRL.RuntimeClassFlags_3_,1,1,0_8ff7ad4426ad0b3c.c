/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@Details@WRL@Microsoft@@WKA@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@CContactVideoCallActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs>::GetIids(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  return CContactVideoCallActivatedEventArgs::GetIids(a1 - 160, a2, a3);
}
