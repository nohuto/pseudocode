/*
 * XREFs of ?OnContextMenuDismiss@CDefView@@UEAAXXZ @ 0x1802E4A60
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupAfterContextMenu@CDefView@@AEAAXXZ @ 0x1802DB40C (-CleanupAfterContextMenu@CDefView@@AEAAXXZ.c)
 */

void __fastcall CDefView::OnContextMenuDismiss(CDefView *this)
{
  CDefView::CleanupAfterContextMenu((CDefView *)((char *)this - 440));
  *((_DWORD *)this + 172) = 0;
}
