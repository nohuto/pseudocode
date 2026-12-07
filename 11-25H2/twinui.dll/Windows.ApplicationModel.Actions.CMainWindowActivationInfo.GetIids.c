/*
 * XREFs of ?GetIids@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WGI@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@123@PEAKPEAPEAU_GUID@@@Z
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetIids(
        __int64 this,
        _DWORD *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>>(
           this,
           a2,
           a3);
}
