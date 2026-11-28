/*
 * XREFs of ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x18030E24C
 * Callers:
 *     SHGetUserPicturePathEx @ 0x18030E940 (SHGetUserPicturePathEx.c)
 *     SHSetUserPicturePath @ 0x18030EC60 (SHSetUserPicturePath.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800BE384 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _AccountName2PictureName(char *a1, char *a2, unsigned int a3)
{
  __int64 v3; // r14
  int v5; // ebx
  PWSTR v6; // rdi
  DWORD nSize; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[20]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszStart[520]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[256]; // [rsp+460h] [rbp+360h] BYREF

  v3 = a3;
  if ( !a1 )
    return (unsigned int)-2147467259;
  v5 = StringCchCopyW((char *)pszStart, 513LL, a1);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v6 = StrChrW(pszStart, 0x5Cu);
  if ( !v6 )
    return (unsigned int)StringCchCopyW(a2, v3, (char *)pszStart);
  v5 = StringCchCopyNW((char *)String2, 256LL, (char *)pszStart, v6 - pszStart);
  if ( v5 < 0 )
    return (unsigned int)v5;
  nSize = 16;
  if ( !GetComputerNameW(Buffer, &nSize) )
    return (unsigned int)-2147467259;
  if ( lstrcmpiW(Buffer, String2) )
    *v6 = 43;
  else
    v5 = StringCchCopyW((char *)pszStart, 513LL, (char *)v6 + 2);
  if ( v5 >= 0 )
    return (unsigned int)StringCchCopyW(a2, v3, (char *)pszStart);
  return (unsigned int)v5;
}
