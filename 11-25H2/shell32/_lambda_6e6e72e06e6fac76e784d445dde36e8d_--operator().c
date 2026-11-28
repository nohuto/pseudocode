/*
 * XREFs of _lambda_6e6e72e06e6fac76e784d445dde36e8d_::operator() @ 0x18037B19C
 * Callers:
 *     ?UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ @ 0x1801C678C (-UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_6e6e72e06e6fac76e784d445dde36e8d_::operator()(_BYTE **a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  int v5; // eax
  bool v6; // cl
  void *v8; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(
         *((IUnknown **)*a1 + 27),
         &IID_IFolderView,
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v8 = 0LL;
    v4 = IUnknown_QueryService(
           (IUnknown *)ppvOut,
           &IID_IShellFolderViewCB,
           &GUID_a8e312a2_2e49_4ffc_8ef8_aeba1f727c76,
           &v8);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 24LL))(v8);
      v6 = !v5 || (v5 & 0xA) == 0xA;
      *a1[1] = v6;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15F,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v4);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15C,
      (int)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)v2);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  return v3;
}
