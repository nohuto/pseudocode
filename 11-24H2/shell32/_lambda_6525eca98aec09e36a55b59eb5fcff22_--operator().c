/*
 * XREFs of _lambda_6525eca98aec09e36a55b59eb5fcff22_::operator() @ 0x1802D8A74
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6525eca98aec09e36a55b59eb5fcff22___::Run @ 0x1802E80E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6525eca98aec09e36a55b59eb5fcff22___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall lambda_6525eca98aec09e36a55b59eb5fcff22_::operator()(__int64 a1)
{
  int (__fastcall *v2)(LPVOID, const wchar_t *, _QWORD); // rdi
  int (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  int v4; // eax
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  __int64 v6; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v7; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v5 = 0LL;
  v7 = 0LL;
  if ( CoCreateInstance(
         &GUID_7d096c5f_ac08_4f1f_beb7_5c22c517ce39,
         0LL,
         4u,
         &GUID_ab310581_ac80_11d1_8df3_00c04fb6ef69,
         &v7) >= 0 )
  {
    v2 = *(int (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)v7 + 80LL);
    v5 = 0LL;
    if ( v2(v7, L"SystemIndex", &v5) >= 0 )
    {
      v6 = 0LL;
      v3 = *v5;
      v6 = 0LL;
      if ( (*v3)(v5, &GUID_7a3b8c4d_e5f6_4a2b_9c1d_8e7f6a5b4c3d, &v6) >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
               v6,
               *(_QWORD *)a1,
               *(unsigned int *)(a1 + 8),
               0LL);
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5D9,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v4);
      }
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v6);
    }
  }
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v5);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
}
