/*
 * XREFs of ??$find@U?$find_iid_traits@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UGamingPostureController@Posture@GamingExperiences@Internal@Windows@winrt@@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@56@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@@12@@Z
 * Callers:
 *     ?find_interface@?$implements@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@U134567@Uimmersive_shell_component@7@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureController,IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController>>(
        _QWORD *a1)
{
  _QWORD *v1; // rdx
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx

  v1 = (_QWORD *)a1[1];
  v3 = *v1
     - winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureController>>::value;
  if ( *v1 == winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureController>>::value )
  {
    v3 = v1[1] + 0x7392B672036F6A56LL;
  }
  result = 0LL;
  if ( !v3 )
  {
    v5 = *a1;
    v6 = *a1 + 88LL;
    return v6 & -(__int64)(v5 != 0);
  }
  v7 = *v1 - winrt::impl::guid_v<IObjectWithSite>;
  if ( *v1 == winrt::impl::guid_v<IObjectWithSite> )
  {
    v7 = v1[1] - 0x52733D00AA0029A2LL;
  }
  if ( !v7 )
  {
    return *a1;
  }
  v8 = *v1 - *(_QWORD *)&winrt::impl::guid_v<IServiceProvider>.Data1;
  if ( *v1 == *(_QWORD *)&winrt::impl::guid_v<IServiceProvider>.Data1 )
  {
    v8 = v1[1] - *(_QWORD *)winrt::impl::guid_v<IServiceProvider>.Data4;
  }
  if ( !v8 )
  {
    v5 = *a1;
    v6 = *a1 + 8LL;
    return v6 & -(__int64)(v5 != 0);
  }
  v9 = *v1 - winrt::impl::guid_v<IImmersiveShellComponent>;
  if ( *v1 == winrt::impl::guid_v<IImmersiveShellComponent> )
  {
    v9 = v1[1] + 0x3BA05710A3855A7ELL;
  }
  if ( !v9 )
  {
    v5 = *a1;
    v6 = *a1 + 16LL;
    return v6 & -(__int64)(v5 != 0);
  }
  v10 = *v1 - winrt::impl::guid_v<IInspectable>;
  if ( *v1 == winrt::impl::guid_v<IInspectable> )
  {
    v10 = v1[1] + 0x6FE1EF9A5528A564LL;
  }
  if ( !v10 )
  {
    v5 = *a1;
    v6 = *a1 + 24LL;
    return v6 & -(__int64)(v5 != 0);
  }
  return result;
}
