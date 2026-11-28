/*
 * XREFs of ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804DDC00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A5980 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801458E0 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180161670 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z @ 0x1804DE670 (-ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z.c)
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1804DF5A4 (-_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCopyMoveToItem::Invoke(CCopyMoveToItem *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v6; // rcx
  unsigned int v8; // edx
  HRESULT v9; // ebx
  __int64 v10; // rcx
  HWND hWnd; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown *v13; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v15; // [rsp+48h] [rbp-18h] BYREF

  v6 = *((_QWORD *)this - 1);
  v8 = 40977;
  if ( !*((_BYTE *)this + 24) )
    v8 = 40978;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(v6, v8, (__int64)a3, a2);
  v9 = -2147024809;
  if ( a2 )
  {
    hWnd = 0LL;
    v15 = 0LL;
    if ( (int)IUnknown_QueryCurrentView(
                *((struct IUnknown **)this - 1),
                &GUID_000214e3_0000_0000_c000_000000000046,
                (void **)&v15) >= 0 )
      IUnknown_GetParentWindow(v15, &hWnd);
    ppidl = 0LL;
    v13 = 0LL;
    v9 = ValidateItem(v10, hWnd, *((_QWORD *)this + 2), &v13);
    if ( v9 >= 0 )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)this + 2, v13);
      v9 = SHGetIDListFromObject(*((IUnknown **)this + 2), &ppidl);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
    if ( v9 >= 0 )
    {
      v13 = 0LL;
      v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, struct IUnknown **))a2->lpVtbl->BindToHandler)(
             a2,
             a3,
             &BHID_DataObject,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v13);
      if ( v9 >= 0 )
        v9 = _PerformCopyMove(
               ppidl,
               hWnd,
               *((_BYTE *)this + 24),
               (struct IDataObject *)v13,
               *((struct IUnknown **)this - 1));
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
  }
  return (unsigned int)v9;
}
