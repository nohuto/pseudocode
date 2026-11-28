/*
 * XREFs of SHGetUserPicturePathEx @ 0x18030E940
 * Callers:
 *     SHGetDefaultUserPicture @ 0x18030E740 (SHGetDefaultUserPicture.c)
 *     SHGetUserPicturePath @ 0x18030E910 (SHGetUserPicturePath.c)
 *     SHSetUserPicturePath @ 0x18030EC60 (SHSetUserPicturePath.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x18030E24C (-_AccountName2PictureName@@YAJPEBGPEAGK@Z.c)
 *     IsAccountGuest @ 0x18030E59C (IsAccountGuest.c)
 *     SHCopyUserTile @ 0x180540FF8 (SHCopyUserTile.c)
 */

__int64 __fastcall SHGetUserPicturePathEx(
        char *lpString2,
        int a2,
        const WCHAR *a3,
        char *a4,
        unsigned __int64 a5,
        unsigned __int16 *a6,
        unsigned __int64 a7)
{
  const WCHAR *v11; // rax
  int Error; // ebx
  bool v13; // zf
  __int64 v14; // rcx
  const WCHAR *v15; // r8
  const wchar_t *v16; // rax
  DWORD pszSubDir; // [rsp+20h] [rbp-E0h]
  ULONG nSize[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  char v21[528]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v22[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR NameBuffer[520]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR pszMore[520]; // [rsp+A80h] [rbp+980h] BYREF

  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(v22, 0, 0x208uLL);
  if ( (a2 & 0x7FFFFFF8) == 0 && a4 )
  {
    v11 = L"Microsoft\\User Account Pictures\\Default Pictures";
    if ( (a2 & 2) == 0 )
      v11 = L"Microsoft\\User Account Pictures";
    Error = SHGetFolderPathAndSubDirW(0LL, ((a2 >> 31) & 0x8000) + 35, 0LL, 0, v11, pszPathOut);
    if ( Error )
      return (unsigned int)Error;
    if ( (a2 & 3) != 0 )
      goto LABEL_32;
    Error = StringCchCopyW(v21, 259LL, (char *)pszPathOut);
    if ( !lpString2 )
    {
      nSize[0] = 513;
      if ( !GetUserNameExW(NameSamCompatible, NameBuffer, nSize) )
      {
        Error = ResultFromLastError();
        goto LABEL_30;
      }
      lpString2 = (char *)NameBuffer;
    }
    if ( (a2 & 4) != 0 )
      Error = CoImpersonateClient();
    v13 = Error == 0;
    if ( Error < 0 )
    {
LABEL_31:
      if ( !v13 )
        return (unsigned int)Error;
LABEL_32:
      Error = StringCchCopyW(a4, (unsigned int)a5, (char *)pszPathOut);
      if ( a6 )
      {
        if ( (_DWORD)a7 )
          return (unsigned int)StringCchCopyW((char *)a6, (unsigned int)a7, (char *)v22);
      }
      return (unsigned int)Error;
    }
    *(_QWORD *)nSize = 0LL;
    Error = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)nSize);
    if ( (a2 & 4) != 0 )
      CoRevertToSelf();
    if ( Error >= 0 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( *(_WORD *)&lpString2[2 * v14] );
      Error = PathCchCombine(pszPathOut, (unsigned int)(256 - v14), *(PCWSTR *)nSize, L"Temp");
      if ( Error >= 0 )
      {
        Error = _AccountName2PictureName(lpString2, (char *)pszMore, 0x201u);
        if ( Error >= 0 )
        {
          PathCchAppend(pszPathOut, 0x104uLL, pszMore);
          v15 = a3;
          if ( !a3 )
            v15 = L"bmp";
          Error = PathCchRenameExtension(pszPathOut, 0x104uLL, v15);
          if ( Error >= 0 )
            Error = SHCopyUserTile((PCNZWCH)lpString2, a3, pszPathOut, v22, pszSubDir);
          if ( Error < 0 && a2 < 0 )
          {
            v13 = (unsigned int)IsAccountGuest((unsigned __int16 *)lpString2) == 0;
            v16 = L"guest.bmp";
            if ( v13 )
              v16 = L"user.bmp";
            Error = StringCchPrintfW(pszPathOut, 260LL, L"%s\\%s", v21, v16);
          }
        }
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)nSize);
LABEL_30:
    v13 = Error == 0;
    goto LABEL_31;
  }
  return 2147942487LL;
}
