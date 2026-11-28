/*
 * XREFs of ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z @ 0x1801862AC
 * Callers:
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x18018622C (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall GetIntFromReg(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, unsigned int a4)
{
  LSTATUS ValueW; // eax
  bool v6; // sf
  DWORD v8; // [rsp+40h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+48h] [rbp-40h] BYREF

  v8 = 40;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", a3, 2u, 0LL, pszSrc, &v8);
  v6 = ValueW < 0;
  if ( ValueW )
  {
    pszSrc[0] = 0;
    if ( ValueW > 0 )
      v6 = 1;
  }
  if ( !v6 )
    return (unsigned int)StrToIntW(pszSrc);
  return a4;
}
