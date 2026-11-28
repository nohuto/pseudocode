/*
 * XREFs of ?SetSpotlightAnimatedWallpaper@Personalization@SystemSettings@@YAJ_N@Z @ 0x1801F3924
 * Callers:
 *     ?SetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18017B870 (-SetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800520B8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x1801719E0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?AppUserModelId@?$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPackagedUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801B0E0C (-AppUserModelId@-$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPac.c)
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z @ 0x1801B70B0 (-GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@par.c)
 *     ?EnableDynamicWallpaper@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension2@UDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z @ 0x1801F2A0C (-EnableDynamicWallpaper@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtensio.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::SetSpotlightAnimatedWallpaper(
        SystemSettings::Personalization *this)
{
  char v1; // di
  unsigned int v2; // ebx
  __int64 v4[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v5[4]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v6[32]; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // [rsp+98h] [rbp+28h] BYREF
  __int64 *v8; // [rsp+A0h] [rbp+30h] BYREF
  void (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+A8h] [rbp+38h] BYREF

  v1 = (char)this;
  v4[0] = (__int64)L"WindowsUdk.UI.Shell.DesktopSpotlight.DesktopSpotlightExtension";
  v4[1] = 62LL;
  winrt::param::hstring::hstring((__int64)v5, v4);
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"com.microsoft.windows.extension.desktopspotlight");
  winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
    (const struct winrt::param::hstring *)&v9,
    (const struct winrt::param::hstring *)v6,
    v5);
  v2 = 0;
  if ( !v9 )
    return 2147500037LL;
  v4[0] = 0LL;
  (**v9)(
    v9,
    &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtensionStatics>,
    v4);
  v8 = (__int64 *)v4[0];
  if ( !v4[0] )
  {
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v8);
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
    return 2147500037LL;
  }
  winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
    &v8,
    &v7);
  if ( v7 )
    winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension2<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::DesktopSpotlightExtension>::EnableDynamicWallpaper(
      &v7,
      v1);
  else
    v2 = -2147467259;
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v7);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v8);
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
  return v2;
}
