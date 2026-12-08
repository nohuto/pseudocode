/*
 * XREFs of ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 * Callees:
 *     ??$DesktopSpotlightAutoDisabled@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z
 *     ??$DisableSpotlightConsidered@AEA_NAEA_NAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N00AEB_N0@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NXZ
 *     ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z
 *     ?_RemoveSpotlightRegistryForReOnboarding@@YAJW4ImageCategory@@@Z
 *     ?DisableDesktopSpotlight@@YAXXZ
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     CheckWallpaperImagePath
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
  unsigned __int16 *v12; // r14
  unsigned __int16 *v13; // rcx
  unsigned __int8 v14; // di
  char **v15; // rax
  int v16; // eax
  bool v18; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int8 v19; // [rsp+31h] [rbp-38h] BYREF
  char v20; // [rsp+32h] [rbp-37h] BYREF
  bool v21[5]; // [rsp+33h] [rbp-36h] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-31h] BYREF
  __int64 v23; // [rsp+40h] [rbp-29h]
  __int64 v24; // [rsp+48h] [rbp-21h]
  char *v25; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int16 *v26; // [rsp+70h] [rbp+7h] BYREF
  int v27; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v26 = a1;
  LOBYTE(v27) = a2;
  lpsz = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         (__int64)a1,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      770LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v4);
LABEL_30:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpsz);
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
      {
        ++v7;
      }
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
      v10,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v9);
    v5 = v9;
    goto LABEL_30;
  }
  v11 = IsDesktopSpotlightEnabled(v8);
  v21[0] = v11;
  v20 = 1;
  v12 = (unsigned __int16 *)&pszStart;
  if ( v11 )
  {
    v13 = (unsigned __int16 *)&pszStart;
    if ( v6 )
    {
      v13 = v6;
    }
    v14 = IsDesktopSpotlightImage(v13);
  }
  else
  {
    v14 = 0;
  }
  v19 = v14;
  DesktopWallpaperTelemetry::DisableSpotlightConsidered<bool &,bool &,bool &,bool const &,bool &>(
    v21,
    &v20,
    (char *)&v18,
    (char *)&v19,
    (char *)&v27);
  if ( v11 )
  {
    if ( a2 || !v18 && !v14 )
    {
      DesktopWallpaperTelemetry::DesktopSpotlightAutoDisabled<unsigned short const * &>((__int64 *)&v26);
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
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl) )
  {
    if ( a1 )
    {
      v12 = a1;
    }
    v15 = std::wstring::wstring(&v25, v12);
    v16 = CheckWallpaperImagePath((__int64)v15);
    v9 = _RemoveSpotlightRegistryForReOnboarding(v16);
    if ( v9 < 0 )
    {
      v10 = 797LL;
      goto LABEL_29;
    }
  }
  if ( v6 )
  {
    CoTaskMemFree(v6);
  }
  return 0LL;
}
