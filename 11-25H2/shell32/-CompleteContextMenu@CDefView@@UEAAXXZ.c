/*
 * XREFs of ?CompleteContextMenu@CDefView@@UEAAXXZ @ 0x1802DF6F0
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
