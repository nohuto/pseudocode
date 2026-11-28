/*
 * XREFs of ?v_OnBaseSetCursor@CCalendarControl@@EEAAHXZ @ 0x180423270
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnBaseSetCursor@CPropertyControlBase@@MEAAHXZ @ 0x1804BEC60 (-v_OnBaseSetCursor@CPropertyControlBase@@MEAAHXZ.c)
 */

__int64 __fastcall CCalendarControl::v_OnBaseSetCursor(CCalendarControl *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 15) )
    return CPropertyControlBase::v_OnBaseSetCursor(this);
  return result;
}
