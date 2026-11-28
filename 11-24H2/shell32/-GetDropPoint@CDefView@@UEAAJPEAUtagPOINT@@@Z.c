/*
 * XREFs of ?GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1802E0D30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1802EEB30 (-_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 */

_BOOL8 __fastcall CDefView::GetDropPoint(CDefView *this, struct tagPOINT *a2)
{
  return CDefView::_GetDropPoint((CDefView *)((char *)this - 24), a2) == 0;
}
