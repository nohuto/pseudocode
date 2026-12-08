/*
 * XREFs of ?GetCLSID@@YA?AV?$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetCLSID(__int64 a1, struct IShellItem *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  lpVtbl = a2->lpVtbl;
  v6 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_0000010c_0000_0000_c000_000000000046,
         &v6) >= 0
    && (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 24LL))(v6, &v7) >= 0 )
  {
    *(_OWORD *)a1 = v7;
    *(_BYTE *)(a1 + 16) = 1;
LABEL_9:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
    return a1;
  }
  if ( ((int (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, __int128 *))a2->lpVtbl[1].GetAttributes)(
         a2,
         &PKEY_NamespaceCLSID,
         &v7) < 0 )
  {
    *(_BYTE *)(a1 + 16) = 0;
    goto LABEL_9;
  }
  *(_OWORD *)a1 = v7;
  *(_BYTE *)(a1 + 16) = 1;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return a1;
}
