/*
 * XREFs of ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x18056C600
 * Callers:
 *     <none>
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180068B70 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1805599C4 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1805688BC (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x18056A320 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18056B480 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18056BFF0 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18056D750 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_SetDirty@CMenuSFToolbar@@MEAAXH@Z @ 0x18056D8F0 (-_SetDirty@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x180575858 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 */

void __fastcall CMenuSFToolbar::_OnDefaultContextCommand(CMenuSFToolbar *this, int a2)
{
  struct _DPA *v2; // rbx

  if ( a2 == 1 )
  {
    v2 = (struct _DPA *)*((_QWORD *)this + 35);
    OrderList_Destroy((struct _DPA **)this + 34);
    CSFToolbar::_SortDPA(this, v2);
    OrderList_Reorder(v2);
    *((_DWORD *)this + 92) |= 0x100000u;
    CMenuSFToolbar::_SaveOrderStream(this);
    CMenuToolbarBase::EmptyToolbar((CMenuSFToolbar *)((char *)this + 376));
    CMenuSFToolbar::_SetDirty(this, 1);
    CMenuSFToolbar::_LoadOrderStream((struct _DPA **)this);
    if ( (*((_BYTE *)this + 368) & 2) != 0 )
      CMenuSFToolbar::_FillToolbar(this);
    CMenuSFToolbar::CallCB(this, 0LL, 0x37u, 0LL, 0LL);
  }
}
