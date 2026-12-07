/*
 * XREFs of CheckCurrentTheme
 * Callers:
 *     LogDesktopBackgroundInfo
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 */

// Hidden C++ exception states: #wind=1
__int64 CheckCurrentTheme()
{
  int v0; // eax
  const char *v1; // r9
  const WCHAR *v3; // rdi
  wchar_t **i; // rbx
  unsigned int v5; // ebx
  LPCWSTR lpStringSource[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl);
  try
  {
    memset(lpStringSource, 0, 24);
    v0 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (void **)lpStringSource,
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes",
           L"CurrentTheme");
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x19A,
      (unsigned int)"shell\\inc\\DesktopSpotlightCommon.h",
      v1);
    return 0LL;
  }
  if ( v0 >= 0 )
  {
    v3 = lpStringSource[0];
    if ( lpStringSource[0] && *lpStringSource[0] )
    {
      for ( i = &off_18065A090; i != &off_18065A220; i += 2 )
      {
        if ( FindStringOrdinal(0x200000u, v3, -1, *i, -1, 1) != -1 )
        {
          v5 = *((_DWORD *)i + 2);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpStringSource);
          return v5;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpStringSource);
      return 100LL;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpStringSource);
      return 0LL;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpStringSource);
    return 0LL;
  }
}
