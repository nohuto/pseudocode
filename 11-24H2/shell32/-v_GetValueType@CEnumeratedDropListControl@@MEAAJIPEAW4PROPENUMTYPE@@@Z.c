/*
 * XREFs of ?v_GetValueType@CEnumeratedDropListControl@@MEAAJIPEAW4PROPENUMTYPE@@@Z @ 0x180410420
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumeratedDropListControl::v_GetValueType(
        CEnumeratedDropListControl *this,
        __int64 a2,
        enum PROPENUMTYPE *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 46) + 32LL))(
         *((_QWORD *)this + 46),
         a2,
         &GUID_11e1fbf9_2d56_4a6b_8db3_7cd193a471f2,
         &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, enum PROPENUMTYPE *))(*(_QWORD *)v6 + 24LL))(v6, a3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  return (unsigned int)v4;
}
