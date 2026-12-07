/*
 * XREFs of ?v_Refresh@CMenuSFToolbar@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Refresh@CSFToolbar@@IEAAXXZ
 */

void __fastcall CMenuSFToolbar::v_Refresh(struct _DPA **this)
{
  CSFToolbar::_Refresh(this - 47);
  if ( ((_DWORD)this[6] & 0x2000) != 0 )
  {
    *((_DWORD *)this - 2) &= ~0x800u;
  }
}
