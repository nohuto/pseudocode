/*
 * XREFs of ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x1801F3A1C
 * Callers:
 *     ?Invoke@EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180178280 (-Invoke@EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18017F944 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18005B6F4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005C8BC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ @ 0x180167C50 (--0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_95a7ded9384efa6b54b5506927790237_@@CA@AEBUISystemVisualThemeStatics@Themes@UI@WindowsUdk@winrt@@@Z @ 0x1801689B0 (-_lambda_invoker_cdecl_@_lambda_95a7ded9384efa6b54b5506927790237_@@CA@AEBUISystemVisualThemeStat.c)
 *     ?DesktopSpotlightStatus@?$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings@UIUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW40UserProfile@System@WindowsUdk@3@@Z @ 0x1801F29A0 (-DesktopSpotlightStatus@-$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSetti.c)
 *     ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z @ 0x1801F3CAC (-SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV-$ComPtr@UIDesktopWallpaperPriv.c)
 *     ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ @ 0x1801F41B0 (-TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::SetSpotlightWallpaperEnabled(SystemSettings::Personalization *this)
{
  char v1; // di
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  int v7; // ebx
  HKEY *v8; // rax
  int v9; // eax
  const char *v10; // r9
  wil *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF
  struct IUnknown v15; // [rsp+58h] [rbp+20h] BYREF

  v1 = (char)this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_DesktopWallpaper, 0LL, 4u, &GUID_a2d96568_1c4c_5923_675f_5a3f382eb3ce, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 260LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v3;
  }
  if ( v1 )
  {
    PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperEnabled - Undocked - enable");
    winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(&v15);
    if ( (unsigned int)_lambda_95a7ded9384efa6b54b5506927790237_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics *)&v15) == 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
        (const char *)0x80004005LL);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return 2147500037LL;
    }
    LODWORD(hKey) = 1;
    winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus(
      (__int64 *)&v15,
      (unsigned int *)&hKey);
    hKey = (HKEY)ppv;
    if ( ppv )
      (*(void (**)(void))(*(_QWORD *)ppv + 8LL))();
    v7 = SystemSettings::Personalization::SetSpotlightWallpaperHelper(&hKey);
    if ( v7 < 0 )
    {
      PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperEnabled - Undocked - Delete wallpaper registry");
      hKey = 0LL;
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
      RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 2u, v8);
      RegDeleteValueW(hKey, L"Wallpaper");
      RegSetValueExW(hKey, L"Wallpaper", 0, 1u, (const BYTE *)&LocaleName, 0);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return (unsigned int)v7;
    }
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v15);
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 208LL))(ppv);
    v3 = v9;
    if ( v9 < 0 )
    {
      v4 = (unsigned int)v9;
      v5 = 296LL;
      goto LABEL_3;
    }
    PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperEnabled - Undocked - disable");
    try
    {
      winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(&v15);
      if ( (unsigned int)_lambda_95a7ded9384efa6b54b5506927790237_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics *)&v15) != 2 )
      {
        LODWORD(hKey) = 0;
        winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus(
          (__int64 *)&v15,
          (unsigned int *)&hKey);
      }
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v15);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x135,
        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
        v10);
      LODWORD(hKey) = wil::ResultFromCaughtException(v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return (unsigned int)hKey;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
