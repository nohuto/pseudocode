/*
 * XREFs of ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1800E0FBC
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1801E89E0 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18050E5A0 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18050ED80 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18050EF5C (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180086F9C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800E0B28 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ??$DisableSpotlightConsidered@AEA_NAEA_NAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N00AEB_N0@Z @ 0x1800E11E0 (--$DisableSpotlightConsidered@AEA_NAEA_NAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N00AEB.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ @ 0x1801C082C (-_DesktopSpotlightIconNeedsCleanup@@YA_NXZ.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DA708 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NXZ @ 0x18020D604 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope.c)
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z @ 0x180217008 (-IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x1804FA530 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ??$DesktopSpotlightAutoDisabled@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z @ 0x180507F50 (--$DesktopSpotlightAutoDisabled@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z.c)
 *     CheckWallpaperImagePath @ 0x18050A730 (CheckWallpaperImagePath.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x1805111C4 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 *     ?_RemoveSpotlightRegistryForReOnboarding@@YAJW4ImageCategory@@@Z @ 0x1805113A0 (-_RemoveSpotlightRegistryForReOnboarding@@YAJW4ImageCategory@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _DisableSpotlightIfNotSpotlightWallpaper(unsigned __int16 *a1, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  LPWSTR v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rdx
  bool v11; // si
  WCHAR *v12; // r14
  const unsigned __int16 *v13; // rcx
  bool v14; // di
  char **v15; // rax
  unsigned int v16; // eax
  bool v18; // [rsp+30h] [rbp-39h] BYREF
  bool v19; // [rsp+31h] [rbp-38h] BYREF
  char v20; // [rsp+32h] [rbp-37h] BYREF
  bool v21; // [rsp+33h] [rbp-36h] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-31h] BYREF
  __int64 v23; // [rsp+40h] [rbp-29h]
  __int64 v24; // [rsp+48h] [rbp-21h]
  char *v25; // [rsp+50h] [rbp-19h] BYREF
  const unsigned __int16 *v26; // [rsp+70h] [rbp+7h] BYREF
  int v27; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v26 = a1;
  LOBYTE(v27) = a2;
  lpsz = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(&lpsz, a1, -1LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x302,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v4);
LABEL_30:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
    return v5;
  }
  v6 = lpsz;
  LODWORD(v7) = v23;
  if ( v23 == -1 )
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
    v23 = v7;
  }
  CharLowerBuffW(lpsz, v7);
  v18 = 0;
  v9 = IsDesktopSpotlightDefaultFallbackImage(a1, &v18);
  if ( v9 < 0 )
  {
    v10 = 774LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v9);
    v5 = v9;
    goto LABEL_30;
  }
  v11 = IsDesktopSpotlightEnabled(v8);
  v21 = v11;
  v20 = 1;
  v12 = (WCHAR *)&pszStart;
  if ( v11 )
  {
    v13 = &pszStart;
    if ( v6 )
      v13 = v6;
    v14 = IsDesktopSpotlightImage(v13);
  }
  else
  {
    v14 = 0;
  }
  v19 = v14;
  DesktopWallpaperTelemetry::DisableSpotlightConsidered<bool &,bool &,bool &,bool const &,bool &>(
    (unsigned int)&v21,
    (unsigned int)&v20,
    (unsigned int)&v18,
    (unsigned int)&v19,
    (__int64)&v27);
  if ( v11 )
  {
    if ( a2 || !v18 && !v14 )
    {
      DesktopWallpaperTelemetry::DesktopSpotlightAutoDisabled<unsigned short const * &>(&v26);
      v9 = _RemoveDesktopSpotlightIcon(0);
      if ( v9 < 0 )
      {
        v10 = 787LL;
        goto LABEL_29;
      }
      DisableDesktopSpotlight();
    }
  }
  else if ( _DesktopSpotlightIconNeedsCleanup() )
  {
    v9 = _RemoveDesktopSpotlightIcon(0);
    if ( v9 < 0 )
    {
      v10 = 793LL;
      goto LABEL_29;
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl) )
  {
    if ( a1 )
      v12 = a1;
    v15 = std::wstring::wstring(&v25, v12);
    v16 = CheckWallpaperImagePath(v15);
    v9 = _RemoveSpotlightRegistryForReOnboarding(v16);
    if ( v9 < 0 )
    {
      v10 = 797LL;
      goto LABEL_29;
    }
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return 0LL;
}
