/*
 * XREFs of ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ
 * Callers:
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?EmptyToolbar@CMenuSFToolbar@@MEAAXXZ
 *     ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ
 *     ?v_Close@CMenuToolbarBase@@UEAAXXZ
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMenuToolbarBase::EmptyToolbar(CMenuToolbarBase *this)
{
  __int64 v2; // rax

  if ( *((_QWORD *)this + 2) )
  {
    v2 = *(_QWORD *)this;
    *((_DWORD *)this + 30) |= 0x100u;
    (*(void (**)(void))(v2 + 144))();
    *((_DWORD *)this + 30) &= ~0x100u;
  }
}
