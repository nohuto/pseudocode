/*
 * XREFs of ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180569F84
 * Callers:
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180569FB8 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x18056BDE0 (-_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x18056D410 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18057C5B0 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x18057CBC0 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ @ 0x18057F380 (-v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x1805815F8 (--1CSFToolbar@@MEAA@XZ.c)
 *     ?EmptyToolbar@CSFToolbar@@UEAAXXZ @ 0x180581960 (-EmptyToolbar@CSFToolbar@@UEAAXXZ.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180581F80 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180583A70 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180583E40 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x180584060 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180585D08 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 */

void __fastcall OrderList_Destroy(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
    *a1 = 0LL;
  }
}
