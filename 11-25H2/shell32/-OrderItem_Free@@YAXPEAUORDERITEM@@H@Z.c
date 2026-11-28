/*
 * XREFs of ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x1805699D0
 * Callers:
 *     ?OrderItem_FreeItem@@YAHPEAX0@Z @ 0x180569A60 (-OrderItem_FreeItem@@YAHPEAX0@Z.c)
 *     ?DPA_FreeOrderItem@@YAHPEAUORDERITEM@@PEAX@Z @ 0x180581860 (-DPA_FreeOrderItem@@YAHPEAUORDERITEM@@PEAX@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x180582EC0 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x180584180 (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1805851C0 (-_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     ?OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z @ 0x180569A10 (-OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z.c)
 */

void __fastcall OrderItem_Free(LPITEMIDLIST *a1, int a2)
{
  if ( a2 )
    ILFree(*a1);
  OrderItem_FreeIconInfo((struct ORDERITEM *)a1);
  LocalFree(a1);
}
