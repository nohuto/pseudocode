/*
 * XREFs of GetLocalizedName @ 0x180239F40
 * Callers:
 *     GetMUIString @ 0x180237D44 (GetMUIString.c)
 *     MatchStandardNameEnumProc @ 0x18023ABD0 (MatchStandardNameEnumProc.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     StringCchCopyW @ 0x180238440 (StringCchCopyW.c)
 *     StringCchCatW @ 0x180239028 (StringCchCatW.c)
 *     FindResourceId @ 0x180239BC8 (FindResourceId.c)
 *     GetStringFromReg @ 0x18023A7FC (GetStringFromReg.c)
 *     LoadStringResource @ 0x18023AA74 (LoadStringResource.c)
 *     LoadMUILibraryW @ 0x18023B700 (LoadMUILibraryW.c)
 */

__int64 __fastcall GetLocalizedName(
        HKEY hKey,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        STRSAFE_LPWSTR pszDest,
        size_t cchDest)
{
  BOOL v8; // esi
  int StringFromReg; // ebx
  bool v11; // zf
  HINSTANCE MUILibraryW; // rdi
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t v16[8]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+48h] [rbp-B8h]
  int v18; // [rsp+58h] [rbp-A8h]
  wchar_t pszSrc[128]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+160h] [rbp+60h] BYREF

  v8 = 0;
  StringFromReg = -2147467259;
  memset_0(pszSrc, 0, sizeof(pszSrc));
  cbData = 256;
  v11 = dword_1803B4E40 == 0;
  *pszDest = 0;
  if ( !v11 )
    goto LABEL_12;
  dword_1803B4E40 = 1;
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    if ( StringCchCatW((STRSAFE_LPWSTR)Buffer, 0x104uLL, L"\\tzres.dll") >= 0 )
    {
      MUILibraryW = LoadMUILibraryW(Buffer, 8u, 0x400u);
      if ( MUILibraryW )
      {
        dword_1803B4E40 = 0;
        v8 = 1;
        v18 = 0;
        *(_OWORD *)v16 = 0LL;
        v17 = 0LL;
        StringFromReg = GetStringFromReg(hKey, a3, v16, 0x12uLL, 18);
        if ( StringFromReg >= 0 )
        {
          v14 = 0;
          StringFromReg = FindResourceId(v16, &v14);
          if ( StringFromReg >= 0 )
          {
            StringFromReg = LoadStringResource(MUILibraryW);
            if ( StringFromReg >= 0 )
            {
              StringFromReg = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
              v8 = StringFromReg < 0;
            }
          }
        }
        FreeLibrary(MUILibraryW);
      }
    }
  }
  if ( dword_1803B4E40 || v8 )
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
