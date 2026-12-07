/*
 * XREFs of ?v_IsRootEntryAutoNavigated@CDefView@@MEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDefView::v_IsRootEntryAutoNavigated(CDefView *this)
{
  return *((_QWORD *)this + 55) != 0LL;
}
