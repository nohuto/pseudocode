/*
 * XREFs of GetCalendar @ 0x180055AF0
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180053F00 (Internal_EnumCalendarInfo.c)
 *     EnumDateTime @ 0x1800554C8 (EnumDateTime.c)
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 *     SetCalendarInfoW @ 0x180133CB0 (SetCalendarInfoW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  __int16 v2; // ax

  if ( !a2 || a2 > (unsigned __int16)word_1803AECCE || a2 > 0x18 || !qword_1803AECF8 )
    return 0LL;
  v2 = a2;
  if ( a1 )
  {
    if ( a2 == 6 )
    {
      v2 = *(_WORD *)(a1 + 82);
    }
    else if ( a2 == 22 )
    {
      v2 = *(_WORD *)(a1 + 84);
    }
  }
  return qword_1803AECF8 + (unsigned __int16)(v2 - 1) * (unsigned __int16)word_1803AECD2;
}
