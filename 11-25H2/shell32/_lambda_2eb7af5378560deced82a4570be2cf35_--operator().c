/*
 * XREFs of _lambda_2eb7af5378560deced82a4570be2cf35_::operator() @ 0x18042FDC8
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x180433664 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_2eb7af5378560deced82a4570be2cf35_::operator()(__int64 a1)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = 0LL;
  v1 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 64LL);
  v2 = *v1;
  v6 = 0LL;
  v3 = (*v2)(v1, &GUID_536e14ed_11f6_02db_49b8_63d48565d0ce, &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, 16LL);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71F,
      (int)"shell\\shell32\\scopedialog.cpp",
      (const char *)(unsigned int)v3);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  return v4;
}
