/*
 * XREFs of ?DragLeave@CDefView@@UEAAJXZ @ 0x1802E12A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::DragLeave(CDefView *this)
{
  return CDVDropTarget::DragLeave((CDefView *)((char *)this + 480));
}
