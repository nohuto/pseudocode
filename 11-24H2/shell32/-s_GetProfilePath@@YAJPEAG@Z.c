/*
 * XREFs of ?s_GetProfilePath@@YAJPEAG@Z @ 0x1800D7178
 * Callers:
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x1800D7038 (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall s_GetProfilePath(LPWSTR pszDest)
{
  HRESULT Error; // ebx
  signed __int64 v3; // r8
  WCHAR *v4; // rcx
  __int64 v5; // rdx
  WCHAR v6; // ax
  WCHAR *v7; // rax
  int v9; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  ppszPath = 0LL;
  Error = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath);
  if ( Error >= 0 )
  {
    v3 = (char *)ppszPath - (char *)pszPath;
    v4 = pszPath;
    v5 = 260LL;
    do
    {
      if ( v5 == -2147483386 )
        break;
      v6 = *(WCHAR *)((char *)v4 + v3);
      if ( !v6 )
        break;
      *v4++ = v6;
      --v5;
    }
    while ( v5 );
    v7 = v4 - 1;
    if ( v5 )
      v7 = v4;
    *v7 = 0;
    Error = v5 == 0 ? 0x8007007A : 0;
    if ( !v5 )
      goto LABEL_12;
    if ( PathAddBackslashW(pszPath) && PathCombineW(pszPath, ppszPath, L"Microsoft\\Windows\\Themes\\") )
    {
      v9 = SHCreateDirectoryExW(0LL, pszPath, 0LL);
      if ( !v9 || v9 == 183 )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_12;
      }
      if ( PathCombineW(pszDest, pszPath, L"slideshow.ini") )
        goto LABEL_12;
    }
    Error = -2147024774;
LABEL_12:
    CoTaskMemFree(ppszPath);
  }
  return (unsigned int)Error;
}
