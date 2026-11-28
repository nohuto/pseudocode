/*
 * XREFs of GetLanguageName @ 0x1800E7E48
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 * Callees:
 *     CleanLocaleName @ 0x1800E8210 (CleanLocaleName.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall GetLanguageName(int a1, _DWORD *a2)
{
  int v4; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE Src[176]; // [rsp+50h] [rbp-C8h] BYREF

  v4 = 0;
  if ( !(unsigned int)CleanLocaleName(a1, (unsigned int)Src, 85, (unsigned int)&v4, 0LL, 0LL, 0LL) )
    return 0LL;
  if ( !v4 )
  {
    *a2 = 7209077;
    a2[1] = 100;
    return 0LL;
  }
  if ( v4 > 0 )
    memcpy_0(a2, Src, 2LL * (unsigned int)v4);
  *((_WORD *)a2 + v4) = 0;
  return 1LL;
}
