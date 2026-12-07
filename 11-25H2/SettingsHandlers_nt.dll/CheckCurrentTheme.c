/*
 * XREFs of CheckCurrentTheme
 * Callers:
 *     LogDesktopBackgroundInfo
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 */

__int64 CheckCurrentTheme()
{
  __int64 v0; // rdx
  const WCHAR *v1; // rdi
  wchar_t **i; // rbx
  unsigned int v3; // ebx
  LPCWSTR lpStringSource[5]; // [rsp+30h] [rbp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl);
  memset(lpStringSource, 0, 24);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (BYTE **)lpStringSource,
              v0,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes",
              L"CurrentTheme") >= 0
    && (v1 = lpStringSource[0]) != 0LL
    && *lpStringSource[0] )
  {
    for ( i = &off_1803326A0; i != off_180332830; i += 2 )
    {
      if ( FindStringOrdinal(0x200000u, v1, -1, *i, -1, 1) != -1 )
      {
        v3 = *((_DWORD *)i + 2);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
        return v3;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
    return 100LL;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
    return 0LL;
  }
}
