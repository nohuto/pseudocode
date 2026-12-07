/*
 * XREFs of ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z
 * Callers:
 *     ??1CSFToolbar@@MEAA@XZ
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ
 *     ?EmptyToolbar@CSFToolbar@@UEAAXXZ
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z
 *     ?v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ
 * Callees:
 *     DPA_DestroyCallback
 */

void __fastcall OrderList_Destroy(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, OrderItem_FreeItem, (void *)1);
    *a1 = 0LL;
  }
}
