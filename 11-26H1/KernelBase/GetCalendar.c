/*
 * XREFs of GetCalendar @ 0x180081100
 * Callers:
 *     EnumDateTime @ 0x180081708 (EnumDateTime.c)
 *     Internal_EnumCalendarInfo @ 0x180081E80 (Internal_EnumCalendarInfo.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     SetCalendarInfoW @ 0x1801269E0 (SetCalendarInfoW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  if ( !a2 || a2 > (unsigned __int16)word_1803AFC6E || a2 > 0x18 || !qword_1803AFC98 )
    return 0LL;
  if ( a1 )
  {
    if ( a2 == 6 )
    {
      LOWORD(a2) = *(_WORD *)(a1 + 82);
    }
    else if ( a2 == 22 )
    {
      LOWORD(a2) = *(_WORD *)(a1 + 84);
    }
  }
  return qword_1803AFC98 + (unsigned __int16)(a2 - 1) * (unsigned __int16)word_1803AFC72;
}
