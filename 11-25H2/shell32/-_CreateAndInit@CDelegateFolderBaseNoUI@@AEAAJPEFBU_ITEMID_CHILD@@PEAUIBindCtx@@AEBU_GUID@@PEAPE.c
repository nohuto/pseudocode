/*
 * XREFs of ?_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18054B48C
 * Callers:
 *     ?BindToObject@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18054A8B0 (-BindToObject@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D7F40 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@Z @ 0x18054B39C (-_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18054B808 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_CreateAndInit(
        const ITEMIDLIST **this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  CDelegateFolderBaseNoUI *v9; // rcx
  int PropertyStorageFromIDList; // ebx
  CDelegateFolderBaseNoUI *v11; // rcx
  const ITEMIDLIST *v12; // rax
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-10h] BYREF
  struct IPropertyBag *v17; // [rsp+70h] [rbp+20h] BYREF

  pidl = 0LL;
  PropertyStorageFromIDList = SHILCombine(this[6], a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( PropertyStorageFromIDList >= 0 )
  {
    v17 = 0LL;
    PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                  v9,
                                  (const struct _ITEMIDLIST_RELATIVE *)a2,
                                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                                  (void **)&v17);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = (*(__int64 (__fastcall **)(const ITEMIDLIST **, struct IPropertyBag *, struct IBindCtx *))((char *)&(*this)[21].mkid.cb + 1))(
                                    this,
                                    v17,
                                    a3);
      if ( PropertyStorageFromIDList >= 0 )
      {
        CDelegateFolderBaseNoUI::_AddAggregatorCookieIfAvailable(v11, v17, a3);
        v12 = *this;
        v14 = 0LL;
        PropertyStorageFromIDList = (*(__int64 (__fastcall **)(const ITEMIDLIST **, struct IPropertyBag *, GUID *, __int64 *))v12[18].mkid.abID)(
                                      this,
                                      v17,
                                      &GUID_37d84f60_42cb_11ce_8135_00aa004bb851,
                                      &v14);
        if ( PropertyStorageFromIDList >= 0 )
        {
          PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, struct IPropertyBag *, _QWORD))(*(_QWORD *)v14 + 40LL))(
                                        v14,
                                        v17,
                                        0LL);
          if ( PropertyStorageFromIDList >= 0 )
          {
            v15 = 0LL;
            PropertyStorageFromIDList = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
                                          v14,
                                          &GUID_000214ea_0000_0000_c000_000000000046,
                                          &v15);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)v15 + 32LL))(
                                            v15,
                                            pidl);
              if ( PropertyStorageFromIDList >= 0 )
                PropertyStorageFromIDList = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v14)(
                                              v14,
                                              a4,
                                              a5);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      ((void (__fastcall *)(struct IPropertyBag *))v17->lpVtbl->Release)(v17);
    }
    ILFree(pidl);
  }
  return (unsigned int)PropertyStorageFromIDList;
}
