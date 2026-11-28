/*
 * XREFs of GetLanguageName @ 0x1800EA888
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 * Callees:
 *     CleanLocaleName @ 0x1800EAC54 (CleanLocaleName.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetLanguageName(int a1, _DWORD *a2)
{
  __int64 v4; // rax
  int v5; // r8d
  __int64 v6; // rdx
  int v7; // [rsp+40h] [rbp-D8h] BYREF
  _WORD v8[88]; // [rsp+50h] [rbp-C8h] BYREF

  v7 = 0;
  if ( !(unsigned int)CleanLocaleName(a1, (unsigned int)v8, 85, (unsigned int)&v7, 0LL, 0LL, 0LL) )
    return 0LL;
  v4 = v7;
  if ( !v7 )
  {
    *a2 = 7209077;
    a2[1] = 100;
    return 0LL;
  }
  v5 = 0;
  if ( v7 > 0 )
  {
    do
    {
      v6 = v5++;
      *((_WORD *)a2 + v6) = v8[v6];
    }
    while ( v5 < (int)v4 );
  }
  *((_WORD *)a2 + v4) = 0;
  return 1LL;
}
