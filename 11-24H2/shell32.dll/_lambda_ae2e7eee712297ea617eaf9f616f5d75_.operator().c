/*
 * XREFs of _lambda_ae2e7eee712297ea617eaf9f616f5d75_::operator()
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z
 *     ?IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_ae2e7eee712297ea617eaf9f616f5d75_::operator()(__int64 **a1)
{
  __int64 *v2; // rbx
  int (__fastcall ***v3)(_QWORD, GUID *, struct IShellFolder **); // rcx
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
  v3 = (int (__fastcall ***)(_QWORD, GUID *, struct IShellFolder **))(*a1)[78];
  v4 = *v3;
  v11 = 0LL;
  if ( (*v4)(v3, &GUID_000214e6_0000_0000_c000_000000000046, &v11) >= 0 )
  {
    v5 = DoesNamespaceRequireLightMode(v11);
    v6 = IsRibbonVisible((IUnknown *)v2[80]);
    if ( (unsigned __int8)IsDarkModeAllowedForApp() )
    {
      v7 = v5;
      if ( v6 )
      {
        v7 = 0;
      }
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
      1839LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v8);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  return v9;
}
