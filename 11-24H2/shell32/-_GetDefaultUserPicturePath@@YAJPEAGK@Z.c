/*
 * XREFs of ?_GetDefaultUserPicturePath@@YAJPEAGK@Z @ 0x1805302B8
 * Callers:
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x180530218 (-_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x18052FC64 (-SHAcctGetProgramDataDirectory@@YAJPEAGK@Z.c)
 */

signed int __fastcall _GetDefaultUserPicturePath(unsigned __int16 *a1)
{
  signed int result; // eax
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHAcctGetProgramDataDirectory(Dst);
  if ( result >= 0 )
    return StringCchPrintfW(a1, 260LL, L"%s\\%s\\%s", Dst, L"Microsoft\\User Account Pictures", L"user.bmp");
  return result;
}
