/*
 * XREFs of IsValidCurrencyFormat @ 0x1800C5368
 * Callers:
 *     GetCurrencyFormatWorker @ 0x1800C4F28 (GetCurrencyFormatWorker.c)
 * Callees:
 *     IsValidSeparatorString @ 0x1800C5438 (IsValidSeparatorString.c)
 */

_BOOL8 __fastcall IsValidCurrencyFormat(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r11
  __int64 v4; // rdx
  _WORD *i; // rax
  __int64 v6; // rdx
  _WORD *j; // rax

  if ( *(_DWORD *)a1 > 9u )
    return 0LL;
  if ( *(_DWORD *)(a1 + 4) > 1u )
    return 0LL;
  if ( *(_DWORD *)(a1 + 8) > 0x270Fu )
    return 0LL;
  v2 = *(_QWORD *)(a1 + 16);
  if ( !v2 )
    return 0LL;
  if ( !(unsigned int)IsValidSeparatorString(v2, 4LL, *(_DWORD *)a1 != 0) )
    return 0LL;
  v4 = *(_QWORD *)(v3 + 24);
  if ( !v4 )
    return 0LL;
  for ( i = *(_WORD **)(v3 + 24); *i; ++i )
  {
    if ( (unsigned __int16)(*i - 48) <= 9u )
      return 0LL;
  }
  if ( (unsigned int)(((__int64)i - v4) >> 1) >= 4 )
    return 0LL;
  v6 = *(_QWORD *)(v3 + 40);
  if ( !v6 )
    return 0LL;
  for ( j = *(_WORD **)(v3 + 40); *j; ++j )
  {
    if ( (unsigned __int16)(*j - 48) <= 9u )
      return 0LL;
  }
  return (unsigned int)(((__int64)j - v6) >> 1) < 0xD && *(_DWORD *)(v3 + 36) <= 3u && *(_DWORD *)(v3 + 32) <= 0xFu;
}
