/*
 * XREFs of ?v_OnBaseSetCursor@CPropertyControlBase@@MEAAHXZ @ 0x1804BEC60
 * Callers:
 *     ?v_OnBaseSetCursor@CCalendarControl@@EEAAHXZ @ 0x180423270 (-v_OnBaseSetCursor@CCalendarControl@@EEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::v_OnBaseSetCursor(CPropertyControlBase *this)
{
  __int64 v1; // rdx
  HCURSOR CursorW; // rax

  v1 = 32512LL;
  if ( (*((_BYTE *)this + 144) & 2) == 0 )
    v1 = 32513LL;
  CursorW = LoadCursorW(0LL, (LPCWSTR)v1);
  SetCursor(CursorW);
  return 1LL;
}
