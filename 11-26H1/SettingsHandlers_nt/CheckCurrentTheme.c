/*
 * XREFs of CheckCurrentTheme @ 0x18019AB80
 * Callers:
 *     LogDesktopBackgroundInfo @ 0x18019C324 (LogDesktopBackgroundInfo.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18007CBAC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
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
         (__int64)lpStringSource,
         a2,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes",
         (__int64)L"CurrentTheme");
  if ( v2 >= 0 )
  {
    v4 = lpStringSource[0];
    if ( lpStringSource[0] && *lpStringSource[0] )
    {
      for ( i = &off_1802C5930;
            i != (wchar_t **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames;
            i += 2 )
      {
        if ( FindStringOrdinal(0x200000u, v4, -1, (LPCWSTR)*i, -1, 1) != -1 )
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
      (void *)0x110,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)(unsigned int)v2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
    return 0LL;
  }
}
