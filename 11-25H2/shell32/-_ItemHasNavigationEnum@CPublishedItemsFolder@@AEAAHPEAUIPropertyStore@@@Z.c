/*
 * XREFs of ?_ItemHasNavigationEnum@CPublishedItemsFolder@@AEAAHPEAUIPropertyStore@@@Z @ 0x180459318
 * Callers:
 *     ?_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180458614 (-_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMI.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z @ 0x180458D24 (-_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::_ItemHasNavigationEnum(
        CPublishedItemsFolder *this,
        struct IPropertyStore *a2)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  unsigned int v3; // ebx
  CPublishedItemsFolder *v4; // rcx
  const struct _GUID *v5; // r8
  void *v7; // [rsp+30h] [rbp-28h] BYREF
  struct INamedPropertyStore *v8; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  v3 = 0;
  v8 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyStore *, GUID *, struct INamedPropertyStore **))lpVtbl->QueryInterface)(
         a2,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v8) >= 0 )
  {
    v7 = 0LL;
    if ( (int)CPublishedItemsFolder::_GetItemFromPropStore(v4, v8, v5, &v7) >= 0 )
    {
      v9 = 0LL;
      if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
             v7,
             0LL,
             &BHID_SFObject,
             &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
             &v9) >= 0 )
      {
        v3 = 1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ((void (__fastcall *)(struct INamedPropertyStore *))v8->lpVtbl->Release)(v8);
  }
  return v3;
}
