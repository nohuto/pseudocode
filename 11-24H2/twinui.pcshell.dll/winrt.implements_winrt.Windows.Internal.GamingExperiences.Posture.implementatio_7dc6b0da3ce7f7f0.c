/*
 * XREFs of ?find_interface@?$implements@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@U134567@Uimmersive_shell_component@7@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@U?$find_iid_traits@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UGamingPostureController@Posture@GamingExperiences@Internal@Windows@winrt@@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@56@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@@12@@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController,winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureController,winrt::immersive_shell_component>::find_interface(
        __int64 a1,
        __int64 a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = a2;
  v3[0] = a1 - 32;
  return winrt::impl::interface_list<winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureController,IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController>>(v3);
}
