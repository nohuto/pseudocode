/*
 * XREFs of ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1800E2DEC
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1800E2C70 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x1804FF490 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804FF7F0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804FF9CC (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800E27D8 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ??$DisableSpotlightConsidered@AEA_NAEA_NAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N00AEB_N0@Z @ 0x1800E2FB8 (--$DisableSpotlightConsidered@AEA_NAEA_NAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N00AEB.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ @ 0x1801C69E0 (-_DesktopSpotlightIconNeedsCleanup@@YA_NXZ.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DF718 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z @ 0x180219D08 (-IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x1804ED930 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ??$DesktopSpotlightAutoDisabled@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z @ 0x1804FA990 (--$DesktopSpotlightAutoDisabled@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180501B94 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _DisableSpotlightIfNotSpotlightWallpaper(const unsigned __int16 *a1, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  LPWSTR v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rdx
  bool v11; // si
  const unsigned __int16 *v12; // rcx
  bool v13; // di
  bool v15; // [rsp+30h] [rbp-40h] BYREF
  bool v16; // [rsp+31h] [rbp-3Fh] BYREF
  char v17; // [rsp+32h] [rbp-3Eh] BYREF
  bool v18; // [rsp+33h] [rbp-3Dh] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h]
  __int64 v21; // [rsp+48h] [rbp-28h]
  const unsigned __int16 *v22; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v22 = a1;
  LOBYTE(v23) = a2;
  lpsz = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(&lpsz, a1, -1LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x241,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v4);
LABEL_31:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
    return v5;
  }
  v6 = lpsz;
  LODWORD(v7) = v20;
  if ( v20 == -1 )
  {
    if ( lpsz )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( lpsz[v7] );
    }
    else
    {
      v7 = 0LL;
    }
    v20 = v7;
  }
  CharLowerBuffW(lpsz, v7);
  v15 = 0;
  v9 = IsDesktopSpotlightDefaultFallbackImage(a1, &v15);
  if ( v9 < 0 )
  {
    v10 = 581LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v9);
    v5 = v9;
    goto LABEL_31;
  }
  v11 = IsDesktopSpotlightEnabled(v8);
  v18 = v11;
  v17 = 1;
  if ( v11 )
  {
    v12 = &pszStart;
    if ( v6 )
      v12 = v6;
    v13 = IsDesktopSpotlightImage(v12);
  }
  else
  {
    v13 = 0;
  }
  v16 = v13;
  DesktopWallpaperTelemetry::DisableSpotlightConsidered<bool &,bool &,bool &,bool const &,bool &>(
    (unsigned int)&v18,
    (unsigned int)&v17,
    (unsigned int)&v15,
    (unsigned int)&v16,
    (__int64)&v23);
  if ( v11 )
  {
    if ( a2 || !v15 && !v13 )
    {
      DesktopWallpaperTelemetry::DesktopSpotlightAutoDisabled<unsigned short const * &>(&v22);
      v9 = _RemoveDesktopSpotlightIcon(0);
      if ( v9 < 0 )
      {
        v10 = 594LL;
        goto LABEL_30;
      }
      DisableDesktopSpotlight();
    }
  }
  else if ( _DesktopSpotlightIconNeedsCleanup() )
  {
    v9 = _RemoveDesktopSpotlightIcon(0);
    if ( v9 < 0 )
    {
      v10 = 600LL;
      goto LABEL_30;
    }
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return 0LL;
}
