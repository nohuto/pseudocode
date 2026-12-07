/*
 * XREFs of ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetParentAndChildIDListFromItem
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CExecuteOpenSearchDescription::_CreateFavorite(
        CExecuteOpenSearchDescription *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  int ParentAndChildIDListFromItem; // ebx
  __int64 v7; // r8
  void **ppvItem; // [rsp+20h] [rbp-39h]
  __int64 v10; // [rsp+28h] [rbp-31h]
  __int64 v11; // [rsp+30h] [rbp-29h]
  LPCITEMIDLIST v12; // [rsp+40h] [rbp-19h] BYREF
  LPITEMIDLIST v13; // [rsp+48h] [rbp-11h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-9h] BYREF
  IShellFolder *psfParent; // [rsp+58h] [rbp-1h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, IShellFolder **); // [rsp+60h] [rbp+7h] BYREF
  void *ppv; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+70h] [rbp+17h] BYREF
  PWSTR ppszPath; // [rsp+78h] [rbp+1Fh] BYREF

  ppszPath = 0LL;
  ParentAndChildIDListFromItem = SHGetKnownFolderPath(&FOLDERID_Links, 0x8000u, 0LL, &ppszPath);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v18 = 0LL;
    ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
                                     a2,
                                     0LL,
                                     &BHID_DataObject,
                                     &GUID_0000010e_0000_0000_c000_000000000046,
                                     &v18);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      pidl = 0LL;
      LODWORD(v11) = 1;
      LODWORD(ppvItem) = 0;
      ParentAndChildIDListFromItem = SHCreateLinksEx(
                                       *((_QWORD *)this + 14),
                                       *((_QWORD *)this + 1),
                                       (__int64)ppszPath,
                                       v18,
                                       (__int64)ppvItem,
                                       (__int64)&pidl,
                                       v11);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ppv = 0LL;
        ParentAndChildIDListFromItem = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          v16 = 0LL;
          v13 = 0LL;
          ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                                           (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                           &v16,
                                           &v13);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            psfParent = 0LL;
            ParentAndChildIDListFromItem = SHBindToObjectByName(
                                             (__int64)L"shell:::{323CA680-C24D-4099-B94D-446DD2D7249E}",
                                             (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                             (__int64)&psfParent);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              v12 = 0LL;
              ParentAndChildIDListFromItem = ReparseRelativeIDListInternal(
                                               v16,
                                               v13,
                                               v7,
                                               psfParent,
                                               1,
                                               v10,
                                               (LPITEMIDLIST *)&v12);
              if ( ParentAndChildIDListFromItem >= 0 )
              {
                ParentAndChildIDListFromItem = SHCreateItemWithParent(
                                                 0LL,
                                                 psfParent,
                                                 v12,
                                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                 (void **)a3);
                ILFree((LPITEMIDLIST)v12);
              }
            }
            ILFree(v13);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&psfParent);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
        }
        ILFree((LPITEMIDLIST)pidl);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppszPath);
  return (unsigned int)ParentAndChildIDListFromItem;
}
