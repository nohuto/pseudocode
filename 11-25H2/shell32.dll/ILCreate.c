/*
 * XREFs of ILCreate
 * Callers:
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 *     ?_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z
 *     ?_IDControlCreateW@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     memset_0
 */

void *__fastcall ILCreate(size_t Size)
{
  unsigned int v1; // edi
  void *v2; // rax
  void *v3; // rbx

  v1 = Size;
  v2 = CoTaskMemAlloc((unsigned int)Size);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, v1);
  }
  return v3;
}
