/*
 * XREFs of GetScriptName @ 0x1800EA7B4
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 * Callees:
 *     CleanLocaleName @ 0x1800EAC54 (CleanLocaleName.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetScriptName(int a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // [rsp+40h] [rbp-D8h] BYREF
  int v9; // [rsp+44h] [rbp-D4h] BYREF
  _WORD v10[88]; // [rsp+50h] [rbp-C8h] BYREF

  v9 = 0;
  v8 = 0;
  result = CleanLocaleName(a1, (unsigned int)v10, 85, (unsigned int)&v9, (__int64)&v8, 0LL, 0LL);
  if ( (_DWORD)result )
  {
    result = v8;
    if ( v8 )
    {
      v4 = 0;
      v5 = v9 + 1;
      if ( v8 > 0 )
      {
        do
        {
          v6 = v4;
          v7 = v4 + v5;
          ++v4;
          *(_WORD *)(a2 + 2 * v6) = v10[v7];
        }
        while ( v4 < (int)result );
      }
      *(_WORD *)(a2 + 2 * result) = 0;
      return 1LL;
    }
    else
    {
      *(_DWORD *)a2 = 7929946;
      *(_DWORD *)(a2 + 4) = 7929977;
      *(_WORD *)(a2 + 8) = result;
    }
  }
  return result;
}
