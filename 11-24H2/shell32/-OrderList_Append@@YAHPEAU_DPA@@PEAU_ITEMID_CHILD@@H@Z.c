/*
 * XREFs of ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18056A2B4
 * Callers:
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18056AF50 (-_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18056C228 (-_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z @ 0x1805722A4 (-OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x1805734B0 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180573880 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180578550 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x1805593D0 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z @ 0x180559450 (-OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z.c)
 */

__int64 __fastcall OrderList_Append(HDPA hdpa, struct _ITEMID_CHILD *a2, int a3)
{
  struct ORDERITEM *v4; // rax
  struct ORDERITEM *v5; // rbx

  v4 = OrderItem_Create(a2, a3);
  v5 = v4;
  if ( v4 )
  {
    if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, v4) != -1 )
      return 1LL;
    OrderItem_FreeIconInfo(v5);
    LocalFree(v5);
  }
  return 0LL;
}
