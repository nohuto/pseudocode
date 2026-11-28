/*
 * XREFs of ?v_Cancel@CCalendarControl@@EEAAXXZ @ 0x18041A6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCalendarControl::v_Cancel(HWND *this)
{
  CCalendarControl::_SetDates((CCalendarControl *)this, this[15]);
}
