/*
 * XREFs of ?_VerifyUNC@@YAHPEAGK@Z @ 0x1805631D8
 * Callers:
 *     ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180561F20 (-GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _VerifyUNC(LPWSTR lpRemoteName)
{
  unsigned int v2; // edi
  WCHAR v3; // ax
  DWORD nLength; // [rsp+20h] [rbp-28h] BYREF
  WCHAR RootPathName; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+2Ah] [rbp-1Eh]

  nLength = 260;
  v2 = 0;
  if ( PathIsUNCW(lpRemoteName) )
    return 1LL;
  if ( lpRemoteName[1] != 58 )
    return 0LL;
  v3 = *lpRemoteName;
  v7 = 58;
  RootPathName = v3;
  if ( GetDriveTypeW(&RootPathName) != 4 )
    return 0LL;
  LOBYTE(v2) = WNetGetConnectionW(&RootPathName, lpRemoteName, &nLength) == 0;
  return v2;
}
