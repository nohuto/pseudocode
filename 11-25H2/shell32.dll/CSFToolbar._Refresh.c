/*
 * XREFs of ?_Refresh@CSFToolbar@@IEAAXXZ
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 *     ?v_Refresh@CMenuSFToolbar@@MEAAXXZ
 * Callees:
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSFToolbar::_Refresh(struct _DPA **this)
{
  if ( this[35] )
  {
    CSFToolbar::_RememberOrder(this);
    (*((void (__fastcall **)(struct _DPA **))*this + 6))(this);
    if ( ((_BYTE)this[46] & 2) != 0 )
    {
      (*((void (__fastcall **)(struct _DPA **))*this + 9))(this);
    }
  }
}
