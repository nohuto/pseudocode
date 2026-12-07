/*
 * XREFs of ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z
 * Callers:
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z
 * Callees:
 *     ?_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z
 */

_BOOL8 __fastcall CDefView::GetDragPoint(CDefView *this, struct tagPOINT *a2)
{
  return (unsigned int)CDefView::_GetDragPoint((CDefView *)((char *)this - 24), a2) == 0;
}
