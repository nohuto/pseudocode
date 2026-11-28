/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WKI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180168A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::GetIids(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  return CDeviceActivatedEventArgs::GetIids(a1 - 168, a2, a3);
}
