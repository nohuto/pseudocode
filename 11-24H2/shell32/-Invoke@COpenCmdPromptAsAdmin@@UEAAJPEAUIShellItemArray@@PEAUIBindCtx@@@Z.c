/*
 * XREFs of ?Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804565E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x180456D58 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COpenCmdPromptAsAdmin::Invoke(
        COpenCmdPromptAsAdmin *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int CmdApplicationAndParams; // ebx
  const WCHAR *v5; // rdx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown *v8; // [rsp+38h] [rbp-28h] BYREF
  int v9; // [rsp+40h] [rbp-20h] BYREF
  LPCWSTR lpParameters; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF

  CmdApplicationAndParams = -2147418113;
  if ( a2 )
  {
    v11 = 0LL;
    CmdApplicationAndParams = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64 *))a2->lpVtbl->EnumItems)(
                                a2,
                                &v11);
    if ( CmdApplicationAndParams >= 0 )
    {
      v8 = 0LL;
      v9 = 0;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, int *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 1LL,
                 &v8,
                 &v9) )
      {
        pv = 0LL;
        lpParameters = 0LL;
        CoTaskMemFree(0LL);
        CoTaskMemFree(pv);
        CmdApplicationAndParams = COpenCmdPromptAsAdmin::_GetCmdApplicationAndParams(
                                    (COpenCmdPromptAsAdmin *)((char *)this - 16),
                                    (struct IShellItem *)v8,
                                    (unsigned __int16 **)&pv,
                                    (unsigned __int16 **)&lpParameters);
        if ( CmdApplicationAndParams >= 0 )
        {
          v5 = 0LL;
          if ( !*((_BYTE *)this + 96) )
            v5 = L"runas";
          ShellExecuteW(0LL, v5, (LPCWSTR)pv, lpParameters, 0LL, 5);
        }
        ATL::AtlComPtrAssign(&v8, 0LL);
        CoTaskMemFree((LPVOID)lpParameters);
        CoTaskMemFree(pv);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  }
  return (unsigned int)CmdApplicationAndParams;
}
