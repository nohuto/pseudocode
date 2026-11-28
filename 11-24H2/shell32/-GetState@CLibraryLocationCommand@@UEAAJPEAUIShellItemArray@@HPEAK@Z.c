/*
 * XREFs of ?GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18051E220
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x18016CC78 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x1802B0EA8 (SHLoadLibraryFromItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLibraryLocationCommand::GetState(
        CLibraryLocationCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // edi
  struct IShellItem *v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0;
  v9 = 0LL;
  v6 = SHLoadLibraryFromItem(*((_QWORD *)this + 2), 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v9);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v9 + 72LL))(
           v9,
           3 - (unsigned int)(*((_BYTE *)this + 24) != 0),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v8);
    if ( v6 >= 0 && AreItemsEqualByPath(*((struct IShellItem **)this + 4), v8) )
      *a4 |= 8u;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
  return (unsigned int)v6;
}
