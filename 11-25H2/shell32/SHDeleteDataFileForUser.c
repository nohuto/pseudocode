/*
 * XREFs of SHDeleteDataFileForUser @ 0x1805415BC
 * Callers:
 *     SHCreateDataFileForUser @ 0x1805411AC (SHCreateDataFileForUser.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x1805400E0 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x180540278 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x180540E10 (-_TakeDeletePrivilegeOnFile@@YAJPEBG@Z.c)
 */

__int64 __fastcall SHDeleteDataFileForUser(char *a1)
{
  int UserPicturePath; // ebx
  WCHAR FileName[264]; // [rsp+20h] [rbp-438h] BYREF
  char v4[528]; // [rsp+230h] [rbp-228h] BYREF

  UserPicturePath = -2147024809;
  if ( a1 )
  {
    UserPicturePath = SHAcctAccountName2DataFileName(a1, v4);
    if ( UserPicturePath >= 0 )
    {
      UserPicturePath = SHAcctGetUserPicturePath(FileName);
      if ( UserPicturePath >= 0 )
      {
        UserPicturePath = StringCchCatW(FileName, 260LL, (char *)L"\\");
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = StringCchCatW(FileName, 260LL, v4);
          if ( UserPicturePath >= 0 )
          {
            UserPicturePath = StringCchCatW(FileName, 260LL, (char *)L".dat");
            if ( UserPicturePath >= 0 && !DeleteFileW(FileName) && GetLastError() != 2 )
            {
              UserPicturePath = _TakeDeletePrivilegeOnFile(FileName);
              if ( UserPicturePath >= 0 && !DeleteFileW(FileName) )
                return (unsigned int)ResultFromKnownLastError();
            }
          }
        }
      }
    }
  }
  return (unsigned int)UserPicturePath;
}
