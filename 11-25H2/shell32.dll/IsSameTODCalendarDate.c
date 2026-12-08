/*
 * XREFs of IsSameTODCalendarDate
 * Callers:
 *     GetTODSolarEventsForLocalDate
 * Callees:
 *     <none>
 */

bool __fastcall IsSameTODCalendarDate(_SYSTEMTIME *a1, _WORD *a2)
{
  return a1->wYear == *a2 && a1->wMonth == a2[1] && a1->wDay == a2[3];
}
