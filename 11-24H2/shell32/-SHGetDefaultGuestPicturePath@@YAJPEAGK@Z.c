/*
 * XREFs of ?SHGetDefaultGuestPicturePath@@YAJPEAGK@Z @ 0x18052FD2C
 * Callers:
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x180530178 (-_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x18052FC64 (-SHAcctGetProgramDataDirectory@@YAJPEAGK@Z.c)
 */

signed int __fastcall SHGetDefaultGuestPicturePath(unsigned __int16 *a1)
{
  signed int result; // eax
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHAcctGetProgramDataDirectory(Dst);
  if ( result >= 0 )
    return StringCchPrintfW(a1, 260LL, L"%s\\%s\\%s", Dst, L"Microsoft\\User Account Pictures", L"guest.bmp");
  return result;
}
