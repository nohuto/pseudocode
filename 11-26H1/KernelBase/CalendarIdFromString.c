/*
 * XREFs of CalendarIdFromString @ 0x1800F7C5C
 * Callers:
 *     ReadSettingsCache @ 0x1800F7984 (ReadSettingsCache.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalendarIdFromString(wchar_t *String2)
{
  unsigned __int16 i; // bx

  for ( i = 0; i < 0x18u; ++i )
  {
    if ( !_wcsicmp(*((const wchar_t **)&CalendarNames + i), String2) )
      return i;
  }
  return 0LL;
}
