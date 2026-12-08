/*
 * XREFs of ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_95a7ded9384efa6b54b5506927790237_@@CA@AEBUISystemVisualThemeStatics@Themes@UI@WindowsUdk@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RefreshAsync@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  signed int v8; // eax
  signed int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  wil *v13; // rcx
  struct IUnknown v14; // [rsp+30h] [rbp-78h] BYREF
  __int64 *v15[2]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v16; // [rsp+48h] [rbp-60h] BYREF
  __int128 v17; // [rsp+50h] [rbp-58h]
  _BYTE v18[64]; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 *v21; // [rsp+B8h] [rbp+10h] BYREF
  struct IUnknown v22; // [rsp+C0h] [rbp+18h] BYREF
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
      &v16);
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
        if ( v22.lpVtbl )
        {
          v5 = _lambda_95a7ded9384efa6b54b5506927790237_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics *)&v22);
          PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperHelper - Undocked imagesCount = %u", v5);
          if ( v5 )
          {
            NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel((__int64 *)&v22);
            v7 = NetworkConnectivityLevel < v5 ? NetworkConnectivityLevel : 0;
            LODWORD(v16) = 0;
            v17 = 0LL;
            v8 = (*((__int64 (__fastcall **)(IUnknownVtbl *, _QWORD))v22.lpVtbl->QueryInterface + 8))(v22.lpVtbl, v7);
            winrt::check_hresult((signed int *)&v21, v8, (unsigned int *)&v16);
            PersonalizeSettingsTelemetry::TraceLoggingInfo(
              "SetSpotlightWallpaperHelper - Undocked SetActiveWallpaperIndex(%u)",
              v7);
          }
          else
          {
            PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperEnabled - Undocked no content - force refresh");
            winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(&v14);
            LODWORD(v16) = 0;
            v17 = 0LL;
            v9 = (*((__int64 (__fastcall **)(IUnknownVtbl *))v14.lpVtbl->QueryInterface + 10))(v14.lpVtbl);
            winrt::check_hresult((signed int *)&v21, v9, (unsigned int *)&v16);
            winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::RefreshAsync(
              (__int64 **)&v22,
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
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v23);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xF0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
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
      248LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  return v11;
}
