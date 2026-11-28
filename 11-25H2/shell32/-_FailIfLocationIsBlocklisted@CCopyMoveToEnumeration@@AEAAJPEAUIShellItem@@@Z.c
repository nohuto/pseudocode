/*
 * XREFs of ?_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x1804DEF04
 * Callers:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1804DF2CC (-_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCopyMoveToEnumeration::_FailIfLocationIsBlocklisted(
        CCopyMoveToEnumeration *this,
        struct IShellItem *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-20h] BYREF

  v6 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v6);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v6 + 112LL))(
           v6,
           &PKEY_NamespaceCLSID,
           &v8);
    if ( v4 >= 0 )
    {
      if ( _(&v8, &CLSID_ControlPanel)
        || _(&v8, &CLSID_ControlPanelCategory)
        || *((_BYTE *)this + 12) && _(&v8, &CLSID_RecycleBin) )
      {
        v4 = -2147467259;
      }
      else
      {
        v7 = 0LL;
        v4 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
               a2,
               0LL,
               &BHID_SFUIObject,
               &GUID_00000122_0000_0000_c000_000000000046,
               &v7);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  return (unsigned int)v4;
}
