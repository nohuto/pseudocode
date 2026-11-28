/*
 * XREFs of ?LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@MEAAXXZ @ 0x1803958E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     IsGetSysColorPresent @ 0x18011ABB4 (IsGetSysColorPresent.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18017B194 (-IsHighContrast@@YAHXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeAwareSplashScreens@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803951C0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeAwareSplashScreens@@@details@wil@@QE.c)
 *     s_ParseColorFormat @ 0x1803B58A4 (s_ParseColorFormat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SplashScreen::CSplashScreenConfiguration::LoadBackgroundColor(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY v2; // rcx
  LSTATUS ValueW; // eax
  bool v4; // sf
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  DWORD pcbData; // [rsp+40h] [rbp-58h] BYREF
  WCHAR String1[32]; // [rsp+48h] [rbp-50h] BYREF

  if ( IsGetSysColorPresent() && (unsigned int)IsHighContrast() )
  {
    *((_BYTE *)this + 8) = 1;
    *((_DWORD *)this + 20) = GetSysColor(5) | 0xFF000000;
  }
  else
  {
    v2 = (HKEY)*((_QWORD *)this + 11);
    if ( v2 )
    {
      pcbData = 60;
      ValueW = RegGetValueW(v2, 0LL, L"BackgroundColor", 2u, 0LL, String1, &pcbData);
      v4 = ValueW < 0;
      if ( ValueW )
      {
        String1[0] = 0;
        if ( ValueW > 0 )
          v4 = 1;
      }
      if ( !v4 )
      {
        v5 = -1LL;
        if ( CompareStringOrdinal(String1, -1, L"Transparent", -1, 1) == 2 )
        {
          *((_BYTE *)this + 8) = (*(__int64 (__fastcall **)(SplashScreen::CSplashScreenConfiguration *))(*(_QWORD *)this + 32LL))(this);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeAwareSplashScreens>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ThemeAwareSplashScreens>::GetImpl'::`2'::impl,
            1u,
            v6,
            v7);
        }
        if ( !*((_BYTE *)this + 8) )
        {
          do
            ++v5;
          while ( String1[v5] );
          v8 = s_ParseColorFormat(String1);
          *((_DWORD *)this + 20) |= 0xFF000000;
          *((_BYTE *)this + 8) = v8 >= 0;
        }
      }
    }
  }
  *((_BYTE *)this + 9) = 1;
}
