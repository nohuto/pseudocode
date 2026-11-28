/*
 * XREFs of ?DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E10A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::DragEnter(IUnknown **this, IUnknown *a2, int a3, struct _POINTL a4, unsigned int *a5)
{
  return CDVDropTarget::DragEnter(this + 60, a2, a3, a4, a5);
}
