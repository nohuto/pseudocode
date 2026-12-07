/*
 * XREFs of ?CompleteContextMenu@CDefView@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDefView::CompleteContextMenu(CDefView *this)
{
  *((_DWORD *)this + 108) &= 0xFFFFFE7F;
  *((_BYTE *)this + 680) = 0;
}
