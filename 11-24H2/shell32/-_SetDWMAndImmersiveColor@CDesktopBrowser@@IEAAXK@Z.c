/*
 * XREFs of ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804C2A74
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180146160 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1801C591C (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ @ 0x1801EB2D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x18022DB44 (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z @ 0x180235044 (-SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_SetDWMAndImmersiveColor(CDesktopBrowser *this, int a2)
{
  COLORREF v2; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v2 = ((unsigned __int8)a2 << 16) | BYTE2(a2) | (BYTE1(a2) << 8);
  v3 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl) )
    v2 = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)v2);
  HIDWORD(v3) = v2;
  LODWORD(v3) = v2;
  SetUserColorPreference(&v3, 0LL);
  SetDwmColorizationColor(HIDWORD(v3) & 0xFF00FF00 | (BYTE4(v3) << 16) | BYTE6(v3));
}
