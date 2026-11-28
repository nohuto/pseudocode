/*
 * XREFs of GetScriptName @ 0x1800E7D74
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 * Callees:
 *     CleanLocaleName @ 0x1800E8210 (CleanLocaleName.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall GetScriptName(int a1, _DWORD *a2)
{
  int v4; // [rsp+40h] [rbp-D8h] BYREF
  int v5; // [rsp+44h] [rbp-D4h] BYREF
  _WORD v6[88]; // [rsp+50h] [rbp-C8h] BYREF

  v5 = 0;
  v4 = 0;
  if ( !(unsigned int)CleanLocaleName(a1, (unsigned int)v6, 85, (unsigned int)&v5, (__int64)&v4, 0LL, 0LL) )
    return 0LL;
  if ( !v4 )
  {
    *a2 = 7929946;
    a2[1] = 7929977;
    *((_WORD *)a2 + 4) = 0;
    return 0LL;
  }
  if ( v4 > 0 )
    memcpy_0(a2, &v6[v5 + 1], 2LL * (unsigned int)v4);
  *((_WORD *)a2 + v4) = 0;
  return 1LL;
}
