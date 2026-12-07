/*
 * XREFs of ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ
 */

__int64 __fastcall CDefView::OnSelectionContextMenu(CDefView *this, struct tagPOINT *a2)
{
  struct IUnknown **v2; // rbx

  v2 = (struct IUnknown **)((char *)this - 344);
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 344)) )
  {
    CDefView::DoSelectionContextMenu(v2, a2, 0);
  }
  return 0LL;
}
