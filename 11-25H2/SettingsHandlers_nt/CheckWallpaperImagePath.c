/*
 * XREFs of CheckWallpaperImagePath @ 0x1801F5184
 * Callers:
 *     LogDesktopBackgroundInfo @ 0x1801F63EC (LogDesktopBackgroundInfo.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800287A0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009FB48 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1800D7DC8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     IsImageInAppPackageFolder @ 0x1801F5B4C (IsImageInAppPackageFolder.c)
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x1801F5D98 (IsImageInDesktopSpotlightLocationCommonCheck.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NXZ @ 0x1801F6F60 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogC_ea_1801F6F60.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NXZ @ 0x1801F6FC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP@@@details@wil@@QEAA_NXZ @ 0x1801F7024 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOn_ea_1801F7024.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CheckWallpaperImagePath(WCHAR *a1)
{
  __int64 v2; // rdx
  WCHAR *v4; // rdx
  const WCHAR *v5; // rdi
  wchar_t **i; // rsi
  unsigned int v7; // edi
  LPCWSTR lpStringSource[3]; // [rsp+30h] [rbp-278h] BYREF
  LPCWSTR lpStringValue[5]; // [rsp+48h] [rbp-260h] BYREF
  WCHAR Dst[264]; // [rsp+70h] [rbp-238h] BYREF

  lpStringValue[3] = a1;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl)
    && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl) )
  {
    goto LABEL_27;
  }
  memset(lpStringSource, 0, sizeof(lpStringSource));
  if ( *((_QWORD *)a1 + 2) )
  {
    v4 = a1;
    if ( *((_QWORD *)a1 + 3) > 7uLL )
      v4 = *(WCHAR **)a1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)lpStringSource,
      (__int64)v4,
      0xFFFFFFFFFFFFFFFFuLL);
  }
  else if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                   (__int64)lpStringSource,
                   v2,
                   L"Control Panel\\Desktop",
                   (__int64)L"Wallpaper") < 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
    std::wstring::_Tidy_deallocate((void **)a1);
    return 0LL;
  }
  v5 = lpStringSource[0];
  if ( !lpStringSource[0]
    || !*lpStringSource[0]
    || (memset_0(Dst, 0, 0x208uLL), !ExpandEnvironmentStringsW(L"%SystemRoot%", Dst, 0x104u)) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
LABEL_27:
    std::wstring::_Tidy_deallocate((void **)a1);
    return 0LL;
  }
  for ( i = &off_180332620; i != &off_1803326A0; i += 2 )
  {
    memset(lpStringValue, 0, 24);
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (wchar_t **)lpStringValue,
                *i,
                Dst) >= 0
      && lpStringValue[0]
      && *lpStringValue[0]
      && !FindStringOrdinal(0x100000u, v5, -1, lpStringValue[0], -1, 1) )
    {
      v7 = *((_DWORD *)i + 2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringValue);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
      std::wstring::_Tidy_deallocate((void **)a1);
      return v7;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringValue);
  }
  if ( (unsigned __int8)IsImageInDesktopSpotlightLocationCommonCheck(v5) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
    std::wstring::_Tidy_deallocate((void **)a1);
    return 8LL;
  }
  else if ( (unsigned __int8)IsImageInAppPackageFolder(v5) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
    std::wstring::_Tidy_deallocate((void **)a1);
    return 10LL;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
    std::wstring::_Tidy_deallocate((void **)a1);
    return 100LL;
  }
}
