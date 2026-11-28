/*
 * XREFs of IsSameTODCalendarDate @ 0x18059D78C
 * Callers:
 *     GetTODSolarEventsForLocalDate @ 0x18059D4E0 (GetTODSolarEventsForLocalDate.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsSameTODCalendarDate(_WORD *a1, _WORD *a2)
{
  return *a1 == *a2 && a1[1] == a2[1] && a1[3] == a2[3];
}
