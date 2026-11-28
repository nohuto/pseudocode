/*
 * XREFs of ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z @ 0x1801997DC
 * Callers:
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x180199540 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ @ 0x18010C0A4 (--0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18010C11C (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_95a7ded9384efa6b54b5506927790237_@@CA@AEBUISystemVisualThemeStatics@Themes@UI@WindowsUdk@winrt@@@Z @ 0x18010E030 (-_lambda_invoker_cdecl_@_lambda_95a7ded9384efa6b54b5506927790237_@@CA@AEBUISystemVisualThemeStat.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180119E68 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180158FEC (-DisplayInfo@-$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@Applicati.c)
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z @ 0x18015E330 (-GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@par.c)
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015EBC4 (-GetNetworkConnectivityLevel@-$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConn.c)
 *     ?RefreshAsync@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x180198FDC (-RefreshAsync@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDeskto.c)
 *     ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ @ 0x180199C30 (-TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::SetSpotlightWallpaperHelper(__int64 *a1)
{
  __int64 *v1; // rdi
  int v2; // ebx
  const char *v3; // r9
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rcx
  unsigned int v5; // esi
  unsigned int NetworkConnectivityLevel; // eax
  unsigned int v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  wil *v13; // rcx
  struct IUnknown v14; // [rsp+30h] [rbp-78h] BYREF
  __int64 *v15[2]; // [rsp+38h] [rbp-70h] BYREF
  int v16; // [rsp+48h] [rbp-60h] BYREF
  __int128 v17; // [rsp+50h] [rbp-58h]
  _BYTE v18[64]; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 *v21; // [rsp+B8h] [rbp+10h] BYREF
  __int64 *v22; // [rsp+C0h] [rbp+18h] BYREF
  void (__fastcall ***v23)(_QWORD, void *, __int64 **); // [rsp+C8h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperHelper - Undocked");
  v15[0] = (__int64 *)L"WindowsUdk.UI.Shell.DesktopSpotlight.DesktopSpotlightExtension";
  v15[1] = (__int64 *)62;
  winrt::param::hstring::hstring((winrt::param::hstring *)&v16, (__int64)v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"com.microsoft.windows.extension.desktopspotlight");
  try
  {
    winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
      (const struct winrt::param::hstring *)&v23,
      (const struct winrt::param::hstring *)v18,
      (__int64)&v16);
    v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v23;
    if ( v23 )
    {
      v21 = 0LL;
      (**v23)(
        v23,
        &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtensionStatics>,
        &v21);
      v15[0] = v21;
      if ( v21 )
      {
        winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
          v15,
          &v22);
        if ( v22 )
        {
          v5 = _lambda_95a7ded9384efa6b54b5506927790237_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics *)&v22);
          PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperHelper - Undocked imagesCount = %u", v5);
          if ( v5 )
          {
            NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel((__int64 *)&v22);
            v7 = NetworkConnectivityLevel < v5 ? NetworkConnectivityLevel : 0;
            v16 = 0;
            v17 = 0LL;
            v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v22 + 64))(v22, v7);
            winrt::check_hresult((int *)&v21, v8, (__int64)&v16);
            PersonalizeSettingsTelemetry::TraceLoggingInfo(
              "SetSpotlightWallpaperHelper - Undocked SetActiveWallpaperIndex(%u)",
              v7);
          }
          else
          {
            PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperEnabled - Undocked no content - force refresh");
            winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(&v14);
            v16 = 0;
            v17 = 0LL;
            v9 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))v14.QueryInterface + 10))(v14.__vftable);
            winrt::check_hresult((int *)&v21, v9, (__int64)&v16);
            winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::RefreshAsync(
              &v22,
              &v21);
            _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v21);
            _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v14);
          }
        }
        else
        {
          v2 = -2147467259;
        }
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v22);
      }
      else
      {
        v2 = -2147467259;
      }
      _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v15);
      v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v23;
    }
    else
    {
      v2 = -2147467259;
    }
    if ( v4 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v23);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xF0,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      v3);
    LODWORD(v21) = wil::ResultFromCaughtException(v13);
    v1 = a1;
    v2 = (int)v21;
  }
  if ( v2 >= 0
    || (PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperHelper - Undocked - default content"),
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *))(*(_QWORD *)*v1 + 200LL))(
                *v1,
                0LL,
                0LL,
                L"1"),
        v11 = v10,
        v10 >= 0) )
  {
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  return v11;
}
