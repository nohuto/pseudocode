/*
 * XREFs of ?SetSpotlightAnimatedWallpaper@Personalization@SystemSettings@@YAJ_N@Z
 * Callers:
 *     ?SetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?EnableDynamicWallpaper@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension2@UDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::SetSpotlightAnimatedWallpaper(
        SystemSettings::Personalization *this)
{
  char v1; // di
  unsigned int v2; // ebx
  _QWORD v4[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v5[4]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v6[32]; // [rsp+50h] [rbp-20h] BYREF
  struct IUnknown v7; // [rsp+98h] [rbp+28h] BYREF
  IUnknownVtbl *lpVtbl; // [rsp+A0h] [rbp+30h] BYREF
  void (__fastcall ***v9)(_QWORD, void *, struct IUnknown *); // [rsp+A8h] [rbp+38h] BYREF

  v1 = (char)this;
  v4[0] = L"WindowsUdk.UI.Shell.DesktopSpotlight.DesktopSpotlightExtension";
  v4[1] = 62LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, (__int64)v4);
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"com.microsoft.windows.extension.desktopspotlight");
  winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
    (const struct winrt::param::hstring *)&v9,
    (const struct winrt::param::hstring *)v6,
    v5);
  v2 = 0;
  if ( !v9 )
  {
    return 2147500037LL;
  }
  v7.lpVtbl = 0LL;
  (**v9)(
    v9,
    &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtensionStatics>,
    &v7);
  lpVtbl = v7.lpVtbl;
  if ( !v7.lpVtbl )
  {
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&lpVtbl);
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
    return 2147500037LL;
  }
  winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
    (__int64 **)&lpVtbl,
    &v7);
  if ( v7.lpVtbl )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension2<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::DesktopSpotlightExtension>::EnableDynamicWallpaper(
      &v7,
      v1);
  }
  else
  {
    v2 = -2147467259;
  }
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v7);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&lpVtbl);
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
  return v2;
}
