/*
 * XREFs of CheckWallpaperImagePath
 * Callers:
 *     LogDesktopBackgroundInfo
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     __security_check_cookie
 *     IsImageInAppPackageFolder
 *     IsImageInDesktopSpotlightLocationCommonCheck
 *     memset_0
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CheckWallpaperImagePath(WCHAR *a1)
{
  __int64 v2; // rdx
  WCHAR *v4; // rdx
  WCHAR *v5; // rdi
  wchar_t **i; // rsi
  unsigned int v7; // edi
  LPCWSTR lpStringSource[3]; // [rsp+30h] [rbp-278h] BYREF
  LPCWSTR lpStringValue[5]; // [rsp+48h] [rbp-260h] BYREF
  WCHAR Dst[264]; // [rsp+70h] [rbp-238h] BYREF

  lpStringValue[3] = a1;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl) )
  {
    goto LABEL_27;
  }
  memset(lpStringSource, 0, sizeof(lpStringSource));
  if ( *((_QWORD *)a1 + 2) )
  {
    v4 = a1;
    if ( *((_QWORD *)a1 + 3) > 7uLL )
    {
      v4 = *(WCHAR **)a1;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (LPVOID *)lpStringSource,
      (__int64)v4,
      0xFFFFFFFFFFFFFFFFuLL);
  }
  else if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                   (BYTE **)lpStringSource,
                   v2,
                   L"Control Panel\\Desktop",
                   L"Wallpaper") < 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
    std::wstring::_Tidy_deallocate((void **)a1);
    return 0LL;
  }
  v5 = (WCHAR *)lpStringSource[0];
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
                (__int64)lpStringValue,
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
  if ( IsImageInDesktopSpotlightLocationCommonCheck(v5) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
    std::wstring::_Tidy_deallocate((void **)a1);
    return 8LL;
  }
  else if ( IsImageInAppPackageFolder(v5) )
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
