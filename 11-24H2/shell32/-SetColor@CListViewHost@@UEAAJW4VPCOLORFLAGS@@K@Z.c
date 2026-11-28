/*
 * XREFs of ?SetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x1801CC2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::SetColor(CListViewHost *this, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v5 = *((_QWORD *)this + 110);
  if ( a2 == 5 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 96LL))(v5, a3);
  }
  else
  {
    v8 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v5)(
           v5,
           &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, a2, a3);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
  }
  return (unsigned int)v6;
}
