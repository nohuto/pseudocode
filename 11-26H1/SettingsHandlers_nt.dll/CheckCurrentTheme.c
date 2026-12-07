/*
 * XREFs of CheckCurrentTheme
 * Callers:
 *     LogDesktopBackgroundInfo
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 */

__int64 __fastcall CheckCurrentTheme(__int64 a1, __int64 a2)
{
  int v2; // eax
  const WCHAR *v4; // rdi
  wchar_t **i; // rbx
  unsigned int v6; // ebx
  LPCWSTR lpStringSource[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  memset(lpStringSource, 0, 24);
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (BYTE **)lpStringSource,
         a2,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes",
         L"CurrentTheme");
  if ( v2 >= 0 )
  {
    v4 = lpStringSource[0];
    if ( lpStringSource[0] && *lpStringSource[0] )
    {
      for ( i = &off_1802C5930;
            i != (wchar_t **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames;
            i += 2 )
      {
        if ( FindStringOrdinal(0x200000u, v4, -1, *i, -1, 1) != -1 )
        {
          v6 = *((_DWORD *)i + 2);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
          return v6;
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
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      272LL,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)(unsigned int)v2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
    return 0LL;
  }
}
