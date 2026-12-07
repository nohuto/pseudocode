/*
 * XREFs of ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z
 * Callers:
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z
 *     __security_check_cookie
 */

void __fastcall CDesktopBrowser::_SetDWMAndImmersiveColor(CDesktopBrowser *this, int a2)
{
  COLORREF v2; // ebx
  __int64 v3; // r8
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = ((unsigned __int8)a2 << 16) | BYTE2(a2) | (BYTE1(a2) << 8);
  v4 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl) )
  {
    v2 = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)v2);
  }
  HIDWORD(v4) = v2;
  LODWORD(v4) = v2;
  SetUserColorPreference((__int64)&v4, 0LL);
  SetDwmColorizationColor(HIDWORD(v4) & 0xFF00FF00 | (BYTE4(v4) << 16) | BYTE6(v4), HIDWORD(v4) & 0xFF00FF00, v3);
}
