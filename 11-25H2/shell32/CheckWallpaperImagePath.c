/*
 * XREFs of CheckWallpaperImagePath @ 0x18050A730
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1800E0FBC (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180509918 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 *     LogDesktopBackgroundInfo @ 0x18050C850 (LogDesktopBackgroundInfo.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180111334 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18015E018 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NXZ @ 0x18020D604 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x1804FC9C8 (IsImageInDesktopSpotlightLocationCommonCheck.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NXZ @ 0x1804FE95C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpap.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP@@@details@wil@@QEAA_NXZ @ 0x1804FE9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOn_ea_1804FE9C0.c)
 *     IsImageInAppPackageFolder @ 0x18050C454 (IsImageInAppPackageFolder.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall CheckWallpaperImagePath(__int64 a1)
{
  __int64 v3; // rdx
  WCHAR *v4; // rdi
  wchar_t **i; // rsi
  unsigned int v6; // edi
  LPCWSTR lpStringSource[3]; // [rsp+30h] [rbp-278h] BYREF
  LPCWSTR lpStringValue[5]; // [rsp+48h] [rbp-260h] BYREF
  WCHAR Dst[264]; // [rsp+70h] [rbp-238h] BYREF

  lpStringValue[3] = (LPCWSTR)a1;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl) )
  {
    goto LABEL_27;
  }
  memset(lpStringSource, 0, sizeof(lpStringSource));
  if ( *(_QWORD *)(a1 + 16) )
  {
    v3 = a1;
    if ( *(_QWORD *)(a1 + 24) > 7uLL )
      v3 = *(_QWORD *)a1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (LPVOID *)lpStringSource,
      v3,
      0xFFFFFFFFFFFFFFFFuLL);
  }
  else if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                   lpStringSource,
                   HKEY_CURRENT_USER,
                   L"Control Panel\\Desktop",
                   L"Wallpaper") < 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpStringSource);
    std::wstring::_Tidy_deallocate(a1);
    return 0LL;
  }
  v4 = (WCHAR *)lpStringSource[0];
  if ( !lpStringSource[0]
    || !*lpStringSource[0]
    || (memset_0(Dst, 0, 0x208uLL), !ExpandEnvironmentStringsW(L"%SystemRoot%", Dst, 0x104u)) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpStringSource);
LABEL_27:
    std::wstring::_Tidy_deallocate(a1);
    return 0LL;
  }
  for ( i = &off_18065A220; i != (wchar_t **)&`CWallpaperWindow::QueryInterface'::`2'::qit; i += 2 )
  {
    memset(lpStringValue, 0, 24);
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                lpStringValue,
                *i,
                Dst) >= 0
      && lpStringValue[0]
      && *lpStringValue[0]
      && !FindStringOrdinal(0x100000u, v4, -1, lpStringValue[0], -1, 1) )
    {
      v6 = *((_DWORD *)i + 2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpStringValue);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpStringSource);
      std::wstring::_Tidy_deallocate(a1);
      return v6;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpStringValue);
  }
  if ( IsImageInDesktopSpotlightLocationCommonCheck(v4) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpStringSource);
    std::wstring::_Tidy_deallocate(a1);
    return 8LL;
  }
  else if ( (unsigned __int8)IsImageInAppPackageFolder(v4) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpStringSource);
    std::wstring::_Tidy_deallocate(a1);
    return 10LL;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpStringSource);
    std::wstring::_Tidy_deallocate(a1);
    return 100LL;
  }
}
