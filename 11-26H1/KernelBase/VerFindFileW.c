/*
 * XREFs of VerFindFileW @ 0x180135950
 * Callers:
 *     VerFindFileA @ 0x180134E70 (VerFindFileA.c)
 * Callees:
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     StringCchCopyW @ 0x180083250 (StringCchCopyW.c)
 *     GetSystemDirectoryW @ 0x1800DE880 (GetSystemDirectoryW.c)
 *     GetWindowsDirectoryW @ 0x1800F47C0 (GetWindowsDirectoryW.c)
 *     __report_rangecheckfailure @ 0x1801305B0 (__report_rangecheckfailure.c)
 *     GetDirOfFile @ 0x180135738 (GetDirOfFile.c)
 *     MakeFileName @ 0x180135894 (MakeFileName.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

DWORD __stdcall VerFindFileW(
        DWORD uFlags,
        LPCWSTR szFileName,
        LPCWSTR szWinDir,
        LPCWSTR szAppDir,
        LPWSTR szCurDir,
        PUINT puCurDirLen,
        LPWSTR szDestDir,
        PUINT puDestDirLen)
{
  char v9; // bl
  UINT SystemDirectoryW; // eax
  __int64 v12; // r8
  __int64 v13; // r10
  __int16 v14; // r12
  int v15; // ebx
  unsigned __int16 DirOfFile; // ax
  WCHAR v17; // r11
  int v18; // r10d
  unsigned __int16 v19; // di
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // rsi
  WCHAR v23; // bx
  int v24; // eax
  int v25; // ebx
  WCHAR v26; // r11
  __int64 v27; // rax
  int v28; // eax
  HANDLE FileW; // rax
  LPCWSTR v32; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR *v33; // [rsp+58h] [rbp-A8h]
  void *v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+68h] [rbp-98h]
  WCHAR pszDest[264]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t Buffer[264]; // [rsp+280h] [rbp+180h] BYREF
  wchar_t pszSrc[264]; // [rsp+490h] [rbp+390h] BYREF

  v9 = uFlags;
  GetWindowsDirectoryW(Buffer, 0x104u);
  SystemDirectoryW = GetSystemDirectoryW(pszDest, 0x104u);
  v13 = 0LL;
  if ( !SystemDirectoryW )
    StringCchCopyW(pszDest, 0x105uLL, Buffer);
  v14 = 1;
  v15 = v9 & 1;
  if ( v15 )
  {
    v32 = Buffer;
    v33 = pszDest;
    v34 = (void *)szAppDir;
  }
  else
  {
    v33 = Buffer;
    v34 = pszDest;
    v32 = szAppDir;
  }
  v35 = v13;
  DirOfFile = GetDirOfFile(szFileName, pszSrc, v12, &v32);
  v17 = 0;
  if ( !DirOfFile )
    pszSrc[0] = 0;
  v18 = DirOfFile;
  if ( *puCurDirLen <= DirOfFile )
  {
    v19 = 4;
    v14 = 5;
  }
  else
  {
    v19 = 0;
    StringCchCopyW(szCurDir, *puCurDirLen, pszSrc);
  }
  *puCurDirLen = v18 + 1;
  if ( szDestDir )
  {
    if ( !v15 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( szAppDir[v20] != v17 );
      goto LABEL_31;
    }
    LOWORD(v20) = word_1803AEF70;
    szAppDir = ::pszDest;
    if ( word_1803AEF70 )
    {
LABEL_31:
      v25 = (unsigned __int16)v20;
      if ( *puDestDirLen <= (unsigned __int16)v20 )
      {
        v19 = 4;
      }
      else
      {
        StringCchCopyW(szDestDir, *puDestDirLen, szAppDir);
        v27 = -1LL;
        do
          ++v27;
        while ( szDestDir[v27] != v26 );
        if ( (_WORD)v27 && szDestDir[(unsigned __int16)v27 - 1] == 92 )
          szDestDir[(unsigned __int16)v27 - 1] = v26;
        v28 = _wcsicmp(szCurDir, szDestDir);
        v17 = 0;
        if ( v28 )
          v19 = v14;
      }
      *puDestDirLen = v25 + 1;
      goto LABEL_41;
    }
    ::pszDest[0] = v17;
    v21 = -1LL;
    do
      ++v21;
    while ( Buffer[v21] != v17 );
    if ( (_WORD)v21 && pszDest[(unsigned __int16)v21 + 263] == 92 )
    {
      if ( pszDest[(unsigned __int16)v21 - 1] != 92 )
      {
LABEL_26:
        v20 = -1LL;
        do
          ++v20;
        while ( ::pszDest[v20] != v17 );
        word_1803AEF70 = v20;
        goto LABEL_31;
      }
    }
    else if ( pszDest[(unsigned __int16)v21] != 92 )
    {
LABEL_25:
      StringCchCopyW(::pszDest, 0x105uLL, Buffer);
      goto LABEL_26;
    }
    v22 = (unsigned __int16)v21;
    if ( v22 >= 261 )
      _report_rangecheckfailure();
    v23 = pszDest[(unsigned __int16)v21];
    pszDest[(unsigned __int16)v21] = v17;
    v24 = _wcsicmp(Buffer, pszDest);
    pszDest[v22] = v23;
    if ( !v24 )
    {
      StringCchCopyW(::pszDest, 0x105uLL, pszDest);
      goto LABEL_26;
    }
    goto LABEL_25;
  }
LABEL_41:
  if ( pszSrc[0] != v17 )
  {
    MakeFileName(pszDest, pszSrc, szFileName);
    FileW = CreateFileW(pszDest, 0xC0000000, 0, 0LL, 3u, 0x80u, 0LL);
    if ( FileW == (HANDLE)-1LL )
    {
      if ( NtCurrentTeb()->LastErrorValue == 32 )
        v19 |= 2u;
    }
    else
    {
      CloseHandle(FileW);
    }
  }
  return v19;
}
