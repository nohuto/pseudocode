/*
 * XREFs of ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18057A874
 * Callers:
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18057B510 (-_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18057C7E8 (-_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z @ 0x180582864 (-OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180583A70 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180583E40 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180588B10 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x180569990 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z @ 0x180569A10 (-OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z.c)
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
