/*
 * XREFs of ?get_BoundingRectangle@CMVPToken@@UEAAJPEAUUiaRect@@@Z @ 0x180418400
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMVPToken::get_BoundingRectangle(CMVPToken *this, struct UiaRect *a2)
{
  unsigned int v3; // ebx
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147024809;
  if ( a2 )
  {
    v3 = -2147220991;
    v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
    if ( v4 )
    {
      v7 = 0LL;
      v5 = *v4;
      v7 = 0LL;
      if ( (*v5)(v4, &GUID_23969a9d_8546_4032_a1bb_73750cbf3333, &v7) >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, struct UiaRect *))(*(_QWORD *)v7 + 24LL))(v7, a2);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
    }
  }
  return v3;
}
