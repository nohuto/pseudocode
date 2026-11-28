/*
 * XREFs of ?_ViewHasSubfolders@CDefView@@AEAAHXZ @ 0x1802F8EE0
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F22B4 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_ViewHasSubfolders(CDefView *this)
{
  unsigned int v2; // ebx
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  int v4; // eax
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 309) && !*((_DWORD *)this + 336) )
  {
    v6 = 0;
    v7 = 0LL;
    v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 164);
    if ( !v3 )
      goto LABEL_7;
    if ( (**v3)(v3, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v7) >= 0 )
      (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v7 + 112LL))(
        v7,
        541065216LL,
        0x20000000LL,
        &v6);
    v4 = 1;
    if ( !v6 )
LABEL_7:
      v4 = 2;
    *((_DWORD *)this + 309) = v4;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
  }
  LOBYTE(v2) = *((_DWORD *)this + 309) == 1;
  return v2;
}
