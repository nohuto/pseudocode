/*
 * XREFs of _lambda_1d06b025482dcbe685d2326e5ac3ccbf_::operator() @ 0x1802DB788
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x180180334 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x18009B5F0 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801439AC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z @ 0x1801CAB88 (-IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1d06b025482dcbe685d2326e5ac3ccbf_::operator()(HWND **a1)
{
  HWND *v2; // rbx
  int (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rcx
  int (__fastcall **v4)(_QWORD, GUID *, struct IShellFolder **); // rax
  char v5; // di
  bool v6; // si
  char v7; // cl
  int v8; // eax
  unsigned int v9; // ebx
  struct IShellFolder *v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  v2 = *a1;
  v3 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))(*a1)[78];
  v4 = (int (__fastcall **)(_QWORD, GUID *, struct IShellFolder **))*v3;
  v11 = 0LL;
  if ( (*v4)(v3, &GUID_000214e6_0000_0000_c000_000000000046, &v11) >= 0 )
  {
    v5 = DoesNamespaceRequireLightMode(v11);
    v6 = IsRibbonVisible((IUnknown *)v2[80]);
    if ( (unsigned __int8)IsDarkModeAllowedForApp() )
    {
      v7 = v5;
      if ( v6 )
        v7 = 0;
    }
    else
    {
      v7 = 1;
    }
    *((_BYTE *)v2 + 1568) = v7;
  }
  if ( *((_BYTE *)v2 + 1568)
    || (v8 = SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(v2 + 192), *a1[1], 1, 0),
        v9 = v8,
        v8 >= 0) )
  {
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x730,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v8);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  return v9;
}
