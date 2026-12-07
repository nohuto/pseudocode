/*
 * XREFs of ?IsDropOnSource@CDefView@@UEAAJPEAUIDropTarget@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ
 */

__int64 __fastcall CDefView::IsDropOnSource(CDefView *this, struct IDropTarget *a2)
{
  return CDefView::IsMoveInSameFolder((CDefView *)((char *)this - 16));
}
