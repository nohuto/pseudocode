/*
 * XREFs of ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F2E10
 * Callers:
 *     <none>
 * Callees:
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18008CBB0 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1800F2E54 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::OnSelectionContextMenu(CDefView *this, struct tagPOINT *a2)
{
  struct IUnknown **v2; // rbx

  v2 = (struct IUnknown **)((char *)this - 344);
  if ( (unsigned int)CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 344)) )
    CDefView::DoSelectionContextMenu(v2, a2, 0);
  return 0LL;
}
