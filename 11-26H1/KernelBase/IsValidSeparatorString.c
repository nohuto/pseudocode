/*
 * XREFs of IsValidSeparatorString @ 0x1800C5438
 * Callers:
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 *     IsValidCurrencyFormat @ 0x1800C5368 (IsValidCurrencyFormat.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidSeparatorString(_WORD *a1, unsigned int a2, int a3)
{
  _WORD *i; // r9
  __int64 v4; // r9

  for ( i = a1; *i; ++i )
  {
    if ( (unsigned __int16)(*i - 48) <= 9u )
      return 0LL;
  }
  v4 = i - a1;
  if ( (unsigned int)v4 >= a2 )
    return 0LL;
  return !a3 || (_DWORD)v4 != 0;
}
