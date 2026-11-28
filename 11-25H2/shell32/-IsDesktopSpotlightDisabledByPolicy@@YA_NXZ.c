/*
 * XREFs of ?IsDesktopSpotlightDisabledByPolicy@@YA_NXZ @ 0x1804FC954
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180509918 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800E0A40 (-Count@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Wind.c)
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ @ 0x1800E21C4 (--0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$SpotlightDisabledByPolicyCheck@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z @ 0x1804F80CC (--$SpotlightDisabledByPolicyCheck@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
char IsDesktopSpotlightDisabledByPolicy(void)
{
  const char *v0; // r9
  bool v1; // bl
  char v3[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings((winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings *)&v4);
    v1 = (unsigned int)winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count(&v4) == 2;
    v3[0] = v1;
    DesktopWallpaperTelemetry::SpotlightDisabledByPolicyCheck<bool &>(v3);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x525,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v0);
    return v3[0];
  }
  return v1;
}
