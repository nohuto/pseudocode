/*
 * XREFs of ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x180540278
 * Callers:
 *     ?SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z @ 0x18054036C (-SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     SHCreateDataFileForUser @ 0x1805411AC (SHCreateDataFileForUser.c)
 *     SHDeleteDataFileForUser @ 0x1805415BC (SHDeleteDataFileForUser.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x180540224 (-SHAcctGetProgramDataDirectory@@YAJPEAGK@Z.c)
 */

signed int __fastcall SHAcctGetUserPicturePath(unsigned __int16 *a1)
{
  signed int result; // eax
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHAcctGetProgramDataDirectory(Dst);
  if ( result >= 0 )
    return StringCchPrintfW(a1, 260LL, L"%s\\%s", Dst, L"Microsoft\\User Account Pictures");
  return result;
}
