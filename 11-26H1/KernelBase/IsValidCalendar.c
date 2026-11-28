/*
 * XREFs of IsValidCalendar @ 0x180082DF8
 * Callers:
 *     EnumDateTime @ 0x180081708 (EnumDateTime.c)
 *     GetDateFormatEx @ 0x180082E20 (GetDateFormatEx.c)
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
