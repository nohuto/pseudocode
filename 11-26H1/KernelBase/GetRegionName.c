/*
 * XREFs of GetRegionName @ 0x1800EAB90
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800EA944 (MakeConstructedLocaleFromHashNode.c)
 *     GetConstructedRegionName @ 0x180117100 (GetConstructedRegionName.c)
 * Callees:
 *     CleanLocaleName @ 0x1800EAC54 (CleanLocaleName.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetRegionName(int a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // [rsp+40h] [rbp-D8h] BYREF
  int v9; // [rsp+44h] [rbp-D4h] BYREF
  int v10; // [rsp+48h] [rbp-D0h] BYREF
  _WORD v11[88]; // [rsp+50h] [rbp-C8h] BYREF

  v9 = 0;
  v10 = 0;
  v8 = 0;
  if ( !(unsigned int)CleanLocaleName(a1, (unsigned int)v11, 85, (unsigned int)&v9, (__int64)&v10, (__int64)&v8, 0LL) )
    return 0LL;
  result = v8;
  if ( v8 )
  {
    v4 = v9 + 1;
    if ( v10 > 0 )
      v4 = v10 + v9 + 2;
    v5 = 0;
    if ( v8 > 0 )
    {
      do
      {
        v6 = v5;
        v7 = v5 + v4;
        ++v5;
        *(_WORD *)(a2 + 2 * v6) = v11[v7];
      }
      while ( v5 < (int)result );
    }
    *(_WORD *)(a2 + 2 * result) = 0;
    return 1LL;
  }
  else
  {
    *(_DWORD *)a2 = 5898330;
    *(_WORD *)(a2 + 4) = result;
  }
  return result;
}
