/*
 * XREFs of ?FilterContent@CDefView@@UEAAJXZ @ 0x1802E1B80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180011EDC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::FilterContent(CDefView *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 159);
  if ( v2 )
  {
    v4 = 0LL;
    if ( (**v2)(v2, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v4) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    CDefView::_CreateNewCollection((__int64)this - 40, 0, 0, 6u);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v4);
  }
  return 0LL;
}
