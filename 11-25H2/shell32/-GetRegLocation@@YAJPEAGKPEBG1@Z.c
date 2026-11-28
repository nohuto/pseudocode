/*
 * XREFs of ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x180517000
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x1804DBCE0 (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180100C3C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall GetRegLocation(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, char *a4)
{
  __int64 result; // rax
  wchar_t v7[264]; // [rsp+30h] [rbp-228h] BYREF

  wcscpy(v7, L"\\");
  memset_0(&v7[2], 0, 0x204uLL);
  if ( a4 )
  {
    result = StringCchCatW(v7, 260LL, a4);
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    SHRegGetStringEx(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
      L"Display",
      2u,
      &v7[1],
      0x103u);
  }
  if ( !v7[1] )
    return StringCchPrintfW(a1, 260LL, L"Software\\Microsoft\\Internet Explorer\\Desktop%sGeneral", v7);
  result = StringCchCatW(v7, 260LL, (char *)L"\\");
  if ( (int)result >= 0 )
    return StringCchPrintfW(a1, 260LL, L"Software\\Microsoft\\Internet Explorer\\Desktop%sGeneral", v7);
  return result;
}
