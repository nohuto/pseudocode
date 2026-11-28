/*
 * XREFs of IsValidCurrencyFormat @ 0x1800C382C
 * Callers:
 *     GetCurrencyFormatWorker @ 0x1800C33E8 (GetCurrencyFormatWorker.c)
 * Callees:
 *     IsValidSeparatorString @ 0x1800C38F4 (IsValidSeparatorString.c)
 */

__int64 __fastcall IsValidCurrencyFormat(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  unsigned int v4; // edx
  __int64 v5; // r11
  _WORD *i; // rax
  _WORD *j; // rax

  if ( *(_DWORD *)a1 > 9u )
    return 0LL;
  if ( *(_DWORD *)(a1 + 4) > 1u )
    return 0LL;
  if ( *(_DWORD *)(a1 + 8) > 0x270Fu )
    return 0LL;
  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  if ( !v2 || !(unsigned int)IsValidSeparatorString(v2, 4LL, *(_DWORD *)a1 != 0) || !*(_QWORD *)(v5 + 24) )
    return 0LL;
  for ( i = *(_WORD **)(v5 + 24); *i; ++i )
  {
    if ( (unsigned __int16)(*i - 48) <= 9u )
      return 0LL;
  }
  if ( (unsigned int)(((__int64)i - *(_QWORD *)(v5 + 24)) >> 1) >= v4 || !*(_QWORD *)(v5 + 40) )
    return 0LL;
  for ( j = *(_WORD **)(v5 + 40); *j; ++j )
  {
    if ( (unsigned __int16)(*j - 48) <= 9u )
      return 0LL;
  }
  if ( (unsigned int)(((__int64)j - *(_QWORD *)(v5 + 40)) >> 1) >= 0xD || *(_DWORD *)(v5 + 36) > 3u )
    return 0LL;
  LOBYTE(v3) = *(_DWORD *)(v5 + 32) <= 0xFu;
  return v3;
}
