/*
 * XREFs of StringEndsWith @ 0x180311AD0
 * Callers:
 *     PathDecompose @ 0x18031254C (PathDecompose.c)
 * Callees:
 *     _wcsicmp @ 0x1801FF894 (_wcsicmp.c)
 *     StringLength @ 0x180311C4C (StringLength.c)
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 */

__int64 __fastcall StringEndsWith(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r11
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+4Ch] [rbp+14h]
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = HIDWORD(a2);
  v2 = 0;
  v7 = 0;
  v9 = 0;
  if ( !a1 )
  {
    v4 = 2147942487LL;
    goto LABEL_8;
  }
  v3 = StringLength(a1, &v7);
  if ( v3 < 0 || (v3 = StringLength(L":", &v9), v3 < 0) )
  {
    v4 = (unsigned int)v3;
LABEL_8:
    LogErrorFxn(a1, v4);
    return 0LL;
  }
  if ( v9 <= v7 )
  {
    LOBYTE(v2) = wcsicmp((const wchar_t *)(v5 + 2LL * (v7 - v9)), L":") == 0;
    return v2;
  }
  return 0LL;
}
