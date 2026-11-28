/*
 * XREFs of GetLocaleNullStringFromArrayInPoolTestArray @ 0x180054E04
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180053F00 (Internal_EnumCalendarInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleNullStringFromArrayInPoolTestArray(__int64 a1, unsigned int a2, unsigned int a3)
{
  if ( a2 && a3 < *(unsigned __int16 *)(a1 + 2LL * a2) )
    return a1 + 2 * (*(unsigned int *)(a1 + 2 * (a2 + 2LL * a3) + 2) + 1LL);
  else
    return a1;
}
