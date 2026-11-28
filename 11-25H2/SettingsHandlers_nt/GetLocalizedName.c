/*
 * XREFs of GetLocalizedName @ 0x1802900A0
 * Callers:
 *     GetMUIString @ 0x18028DF40 (GetMUIString.c)
 *     MatchStandardNameEnumProc @ 0x180290C00 (MatchStandardNameEnumProc.c)
 * Callees:
 *     LoadStringResource @ 0x180041E54 (LoadStringResource.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     StringCchCopyW @ 0x18028E630 (StringCchCopyW.c)
 *     StringCchCatW @ 0x18028F200 (StringCchCatW.c)
 *     FindResourceId @ 0x18028FD8C (FindResourceId.c)
 *     GetStringFromReg @ 0x18029098C (GetStringFromReg.c)
 *     LoadMUILibraryW @ 0x18029172C (LoadMUILibraryW.c)
 */

__int64 __fastcall GetLocalizedName(
        HKEY hKey,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        STRSAFE_LPWSTR pszDest,
        size_t cchDest)
{
  int v8; // edi
  int StringFromReg; // ebx
  bool v11; // zf
  HINSTANCE MUILibraryW; // rsi
  __int64 v13; // rdx
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t v17[8]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+48h] [rbp-B8h]
  int v19; // [rsp+58h] [rbp-A8h]
  wchar_t pszSrc[128]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+160h] [rbp+60h] BYREF

  v8 = 0;
  StringFromReg = -2147467259;
  memset_0(pszSrc, 0, sizeof(pszSrc));
  cbData = 256;
  v11 = dword_180432740 == 0;
  *pszDest = 0;
  if ( !v11 )
    goto LABEL_12;
  dword_180432740 = 1;
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    if ( StringCchCatW((STRSAFE_LPWSTR)Buffer, 0x104uLL, L"\\tzres.dll") >= 0 )
    {
      MUILibraryW = LoadMUILibraryW(Buffer, 8u, 0x400u);
      if ( MUILibraryW )
      {
        dword_180432740 = 0;
        v8 = 1;
        v19 = 0;
        *(_OWORD *)v17 = 0LL;
        v18 = 0LL;
        StringFromReg = GetStringFromReg(hKey, a3, v17, 0x12uLL, 18);
        if ( StringFromReg >= 0 )
        {
          v15 = 0;
          StringFromReg = FindResourceId(v17, &v15);
          if ( StringFromReg >= 0 )
          {
            StringFromReg = LoadStringResource(MUILibraryW, v13, v15, pszSrc);
            if ( StringFromReg >= 0 )
            {
              StringFromReg = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
              v8 = (unsigned int)StringFromReg >> 31;
            }
          }
        }
        FreeLibrary(MUILibraryW);
      }
    }
  }
  if ( dword_180432740 || v8 )
  {
LABEL_12:
    StringFromReg = -2147467259;
    if ( !RegQueryValueExW(hKey, a4, 0LL, 0LL, (LPBYTE)pszSrc, &cbData) )
    {
      StringFromReg = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
      if ( StringFromReg >= 0 )
        return 262659;
    }
  }
  return (unsigned int)StringFromReg;
}
