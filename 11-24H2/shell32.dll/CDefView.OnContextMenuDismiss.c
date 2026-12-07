/*
 * XREFs of ?OnContextMenuDismiss@CDefView@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupAfterContextMenu@CDefView@@AEAAXXZ
 */

void __fastcall CDefView::OnContextMenuDismiss(CDefView *this)
{
  CDefView::CleanupAfterContextMenu((CDefView *)((char *)this - 440));
  *((_DWORD *)this + 172) = 0;
}
