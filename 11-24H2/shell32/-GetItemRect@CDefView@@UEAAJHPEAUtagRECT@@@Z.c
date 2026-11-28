/*
 * XREFs of ?GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z @ 0x1802E1290
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180191E58 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetItemRect(CDefView *this, unsigned int a2, struct tagRECT *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 127);
  if ( v5 )
  {
    v6 = (**v5)(v5, &GUID_dee61571_6f83_4a7b_b8c0_ca2ca6f76bf8, &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagRECT *))(*(_QWORD *)v8 + 32LL))(v8, a2, a3);
  }
  else
  {
    v6 = -2147467259;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
  return (unsigned int)v6;
}
