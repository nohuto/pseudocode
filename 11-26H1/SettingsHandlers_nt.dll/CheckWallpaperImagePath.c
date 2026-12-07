/*
 * XREFs of CheckWallpaperImagePath
 * Callers:
 *     LogDesktopBackgroundInfo
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     __security_check_cookie
 *     IsImageInDesktopSpotlightLocationCommonCheck
 *     memset_0
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall CheckWallpaperImagePath(volatile signed __int32 **a1, __int64 a2)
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
         (BYTE **)lpStringSource,
         a2,
         L"Control Panel\\Desktop",
         L"Wallpaper");
  if ( v3 >= 0 )
  {
    v5 = lpStringSource[0];
    if ( lpStringSource[0]
      && *lpStringSource[0]
      && (winrt::hstring::operator=(a1, lpStringSource[0]),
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
      if ( IsImageInDesktopSpotlightLocationCommonCheck((__int64)v5) )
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
      300LL,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)(unsigned int)v3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpStringSource);
    return 0LL;
  }
}
