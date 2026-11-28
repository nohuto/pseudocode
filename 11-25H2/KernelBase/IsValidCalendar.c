/*
 * XREFs of IsValidCalendar @ 0x1800567D4
 * Callers:
 *     EnumDateTime @ 0x1800554C8 (EnumDateTime.c)
 *     GetDateFormatEx @ 0x18005CB60 (GetDateFormatEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidCalendar(int a1)
{
  unsigned int v1; // edx

  v1 = 1;
  if ( (unsigned int)(a1 - 1) > 0xB )
    return (unsigned int)(a1 - 22) <= 1;
  return v1;
}
