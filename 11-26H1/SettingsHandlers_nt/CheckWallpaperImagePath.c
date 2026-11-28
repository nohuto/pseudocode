/*
 * XREFs of CheckWallpaperImagePath @ 0x18019AC84
 * Callers:
 *     LogDesktopBackgroundInfo @ 0x18019C324 (LogDesktopBackgroundInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18004F46C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18007CBAC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x180156964 (--4hstring@winrt@@QEAAAEAU01@QEBG@Z.c)
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x18019BD4C (IsImageInDesktopSpotlightLocationCommonCheck.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall CheckWallpaperImagePath(winrt::hstring *a1, __int64 a2)
{
  int v3; // eax
  const WCHAR *v5; // rbx
  wchar_t **i; // rdi
  unsigned int v7; // ebx
  LPCWSTR lpStringSource[3]; // [rsp+30h] [rbp-258h] BYREF
  LPCWSTR lpStringValue[3]; // [rsp+48h] [rbp-240h] BYREF
  WCHAR Dst[264]; // [rsp+60h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  memset(lpStringSource, 0, sizeof(lpStringSource));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)lpStringSource,
         a2,
         L"Control Panel\\Desktop",
         (__int64)L"Wallpaper");
  if ( v3 >= 0 )
  {
    v5 = lpStringSource[0];
    if ( lpStringSource[0]
      && *lpStringSource[0]
      && (winrt::hstring::operator=(a1, (const unsigned __int16 *)lpStringSource[0]),
          memset_0(Dst, 0, 0x208uLL),
          ExpandEnvironmentStringsW(L"%SystemRoot%", Dst, 0x104u)) )
    {
      for ( i = &off_1802C57F0; i != off_1802C5870; i += 2 )
      {
        memset(lpStringValue, 0, sizeof(lpStringValue));
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (__int64)lpStringValue,
                    (size_t *)*i,
                    Dst) >= 0
          && lpStringValue[0]
          && *lpStringValue[0]
          && !FindStringOrdinal(0x100000u, v5, -1, lpStringValue[0], -1, 1) )
        {
          v7 = *((_DWORD *)i + 2);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringValue);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
          return v7;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringValue);
      }
      if ( (unsigned __int8)IsImageInDesktopSpotlightLocationCommonCheck(v5) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
        return 8LL;
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
        return 100LL;
      }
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
      (void *)0x12C,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)(unsigned int)v3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
    return 0LL;
  }
}
