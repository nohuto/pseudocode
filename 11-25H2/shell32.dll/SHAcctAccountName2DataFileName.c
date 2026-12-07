/*
 * XREFs of ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z
 * Callers:
 *     ?SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z
 *     SHCreateDataFileForUser
 *     SHDeleteDataFileForUser
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

int __fastcall SHAcctAccountName2DataFileName(char *a1, char *a2)
{
  int result; // eax
  PWSTR v4; // rbx
  DWORD nSize; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[20]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszStart[520]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[256]; // [rsp+460h] [rbp+360h] BYREF

  result = -2147024809;
  if ( a1 )
  {
    result = StringCchCopyW((char *)pszStart, 513LL, a1);
    if ( result >= 0 )
    {
      v4 = StrChrW(pszStart, 0x5Cu);
      if ( v4 )
      {
        result = StringCchCopyNW((char *)String2, 256LL, (char *)pszStart, v4 - pszStart);
        if ( result < 0 )
        {
          return result;
        }
        nSize = 16;
        if ( !GetComputerNameW(Buffer, &nSize) )
        {
          result = ResultFromKnownLastError();
LABEL_10:
          if ( result < 0 )
          {
            return result;
          }
          return StringCchCopyW(a2, 260LL, (char *)pszStart);
        }
        if ( !lstrcmpiW(Buffer, String2) )
        {
          result = StringCchCopyW((char *)pszStart, 513LL, (char *)v4 + 2);
          goto LABEL_10;
        }
        *v4 = 43;
      }
      return StringCchCopyW(a2, 260LL, (char *)pszStart);
    }
  }
  return result;
}
