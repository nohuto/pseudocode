/*
 * XREFs of ?v_OnBaseSetCursor@CCalendarControl@@EEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnBaseSetCursor@CPropertyControlBase@@MEAAHXZ
 */

__int64 __fastcall CCalendarControl::v_OnBaseSetCursor(CCalendarControl *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 15) )
  {
    return CPropertyControlBase::v_OnBaseSetCursor(this);
  }
  return result;
}
