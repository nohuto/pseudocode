/*
 * XREFs of ?v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ
 *     ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ
 */

void __fastcall CMenuSFToolbar::v_UpdateButtons(HWND *this, int a2)
{
  CSFToolbar::_UpdateButtons(this - 47);
  if ( *(this - 17) && a2 && ((_BYTE)this[15] & 2) != 0 )
  {
    CMenuSFToolbar::NegotiateSize((CMenuSFToolbar *)this);
  }
}
