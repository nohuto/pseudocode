/*
 * XREFs of ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x180385F08
 * Callers:
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x180386784 (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x180386838 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A4FE8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

__int64 __fastcall _GetFilePath(PCWSTR pszMore, unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  PWSTR ppszPath; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+28h] [rbp-D8h]
  __int64 v10; // [rsp+30h] [rbp-D0h]
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a2 = 0LL;
  ppszPath = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v9 = -1LL;
  v10 = -1LL;
  v4 = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, &ppszPath);
  if ( v4 >= 0 )
  {
    v4 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, pszMore);
    if ( v4 >= 0 )
    {
      v4 = StringCchCatW((unsigned __int16 *)pszPathOut, 260LL, L".lnk");
      if ( v4 >= 0 )
        v4 = _AllocString<CTCoAllocPolicy>(v6, v5, pszPathOut, a2);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)v4;
}
