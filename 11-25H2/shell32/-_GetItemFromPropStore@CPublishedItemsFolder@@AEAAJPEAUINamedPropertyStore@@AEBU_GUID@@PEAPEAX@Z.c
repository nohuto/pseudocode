/*
 * XREFs of ?_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z @ 0x180458D24
 * Callers:
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180459050 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_ItemHasNavigationEnum@CPublishedItemsFolder@@AEAAHPEAUIPropertyStore@@@Z @ 0x180459318 (-_ItemHasNavigationEnum@CPublishedItemsFolder@@AEAAHPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetItemFromPropStore(
        CPublishedItemsFolder *this,
        struct INamedPropertyStore *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct INamedPropertyStoreVtbl *lpVtbl; // rax
  HRESULT v6; // ebx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  lpVtbl = a2->lpVtbl;
  memset(&pvar, 0, sizeof(pvar));
  v6 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))lpVtbl->GetNamedValue)(
         a2,
         L"PubItemFolder.ShellItem",
         &pvar);
  if ( v6 >= 0 )
  {
    pstm = 0LL;
    v6 = PropVariantToStreamObjectAsBlob(&pvar, &GUID_0000000c_0000_0000_c000_000000000046, &pstm);
    if ( v6 >= 0 )
    {
      IStream_Reset(pstm);
      ppv = 0LL;
      v6 = SHCoCreateInstance(0LL, &CLSID_ShellItem, 0LL, &GUID_00000109_0000_0000_c000_000000000046, &ppv);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppv + 40LL))(ppv, pstm);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                 ppv,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a4);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v6;
}
