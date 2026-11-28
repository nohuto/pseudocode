/*
 * XREFs of SheChangeDirExW @ 0x180243740
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StringCchCatW @ 0x1802136F4 (StringCchCatW.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180232E48 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     SheGetEnvVarW @ 0x180243E50 (SheGetEnvVarW.c)
 *     SheGetPathOffsetW @ 0x180243E88 (SheGetPathOffsetW.c)
 *     SheSetEnvVarW @ 0x180243F98 (SheSetEnvVarW.c)
 *     StringCchCopyNW @ 0x180243FDC (StringCchCopyNW.c)
 */

__int64 __fastcall SheChangeDirExW(STRSAFE_PCNZWCH pszSrc)
{
  unsigned int v2; // ebx
  int v3; // esi
  unsigned int PathOffsetW; // eax
  size_t v5; // rdx
  __int64 v6; // r11
  int v7; // eax
  char *EnvVarW; // rax
  DWORD FileAttributesW; // eax
  DWORD v11; // edi
  LPWSTR FilePart; // [rsp+28h] [rbp-E0h] BYREF
  __int16 v13; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t pszDest[263]; // [rsp+3Ah] [rbp-CEh] BYREF
  WCHAR Buffer[264]; // [rsp+248h] [rbp+140h] BYREF
  wchar_t pszPath[264]; // [rsp+458h] [rbp+350h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v2 = 0;
  FilePart = 0LL;
  v3 = 0;
  if ( pszSrc && *pszSrc && (PathOffsetW = SheGetPathOffsetW(pszSrc), PathOffsetW != -1) )
  {
    if ( StringCchCopyNW(pszDest, v5, pszSrc, PathOffsetW) < 0 )
      return 111LL;
    pszSrc += v6;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    if ( (int)StringCchCopyW((char *)pszDest, 259LL, (char *)Buffer) < 0 )
      return 111LL;
  }
  v13 = 61;
  v7 = SheGetPathOffsetW(pszDest);
  if ( v7 != -1 )
  {
    if ( 2 * (unsigned __int64)(unsigned int)(v7 + 1) >= 0x208 )
      _report_rangecheckfailure();
    pszDest[v7 + 1 - 1] = 0;
    if ( v7 == 2 )
      pszDest[0] = (unsigned __int16)CharUpperW((LPWSTR)pszDest[0]);
  }
  if ( pszSrc && (*pszSrc == 47 || *pszSrc == 92) )
  {
    if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)pszDest) < 0
      || StringCchCatW(pszPath, 0x104uLL, pszSrc) < 0 )
    {
      return 111LL;
    }
  }
  else
  {
    EnvVarW = (char *)SheGetEnvVarW(&v13);
    if ( EnvVarW )
    {
      if ( (int)StringCchCopyW((char *)pszPath, 260LL, EnvVarW) < 0 )
        return 111LL;
      v3 = 1;
    }
    else if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)pszDest) < 0 )
    {
      return 111LL;
    }
    if ( pszSrc && *pszSrc && !PathAppendW(pszPath, pszSrc) )
      return 111LL;
  }
  if ( !GetFullPathNameW(pszPath, 0x104u, Buffer, &FilePart) )
    return 5LL;
  FileAttributesW = GetFileAttributesW(Buffer);
  v11 = FileAttributesW;
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 && !SetCurrentDirectoryW(Buffer) )
  {
    if ( !v3 )
      goto LABEL_33;
    if ( (int)StringCchCopyW((char *)Buffer, 260LL, (char *)pszDest) >= 0 && StringCchCatW(Buffer, 0x104uLL, L"\\") >= 0 )
    {
      v11 = GetFileAttributesW(Buffer);
LABEL_33:
      if ( v11 != -1 )
        goto LABEL_34;
      return 5LL;
    }
    return 111LL;
  }
LABEL_34:
  if ( (v11 & 0x10) == 0 || !SetCurrentDirectoryW(Buffer) )
    return 5LL;
  SheSetEnvVarW(&v13, Buffer);
  if ( (int)StringCchCopyW((char *)g_szCurDrvDirW, 260LL, (char *)Buffer) < 0 )
    return 111;
  return v2;
}
