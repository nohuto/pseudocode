/*
 * XREFs of ?SpotlightHotspotHandler_Dislike@@YAJXZ @ 0x1804FE16C
 * Callers:
 *     _lambda_715ed22b9b510a2264f503cf468573e2_::operator() @ 0x180353400 (_lambda_715ed22b9b510a2264f503cf468573e2_--operator().c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800E0CEC (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UUIElement@Xaml@UI@Microsoft@winrt@@@Collections@Foundation@Windows@winrt@@UUIElement@Xaml@UI@Microsoft@5@@impl@winrt@@QEBA@XZ @ 0x1804CC77C (-Size@-$consume_Windows_Foundation_Collections_IVector@U-$IVector@UUIElement@Xaml@UI@Microsoft@w.c)
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1804FB058 (-GetDesktopSpotlightExtension@@YA-AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?SetWallpaperVote@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@IAEBW4DesktopWallpaperVote@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z @ 0x1804FE030 (-SetWallpaperVote@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SpotlightHotspotHandler_Dislike(void)
{
  unsigned int v0; // eax
  const char *v1; // r9
  __int64 result; // rax
  wil *v3; // rcx
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  DesktopWallpaperTelemetry::TraceLoggingInfo("SpotlightHotspotHandler_Dislike");
  try
  {
    GetDesktopSpotlightExtension(&v5);
    v0 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Microsoft::UI::Xaml::UIElement>,winrt::Microsoft::UI::Xaml::UIElement>::Size((__int64 *)&v5);
    v4 = 2;
    winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::SetWallpaperVote(
      (__int64 *)&v5,
      v0,
      &v4);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v5);
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x41B,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v1);
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
