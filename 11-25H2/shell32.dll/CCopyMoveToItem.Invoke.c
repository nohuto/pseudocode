/*
 * XREFs of ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCopyMoveToItem::Invoke(CCopyMoveToItem *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  IUnknown *v6; // rcx
  int v8; // edx
  int v9; // ebx
  __int64 v10; // rcx
  HWND hWnd; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown *v13; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v15; // [rsp+48h] [rbp-18h] BYREF

  v6 = (IUnknown *)*((_QWORD *)this - 1);
  v8 = 40977;
  if ( !*((_BYTE *)this + 24) )
  {
    v8 = 40978;
  }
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
    {
      IUnknown_GetParentWindow(v15, &hWnd);
    }
    ppidl = 0LL;
    v13 = 0LL;
    v9 = ValidateItem(v10, (__int64)hWnd, *((_QWORD *)this + 2), (__int64 *)&v13);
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
      {
        v9 = _PerformCopyMove(
               ppidl,
               hWnd,
               *((_BYTE *)this + 24),
               (struct IDataObject *)v13,
               *((struct IUnknown **)this - 1));
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
  }
  return (unsigned int)v9;
}
