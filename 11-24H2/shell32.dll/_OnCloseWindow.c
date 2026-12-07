/*
 * XREFs of ?_OnCloseWindow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _OnCloseWindow(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int ServiceForWebBrowserApp; // ebx
  int v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0;
  _Fire_CommandHandlerInvokeTelemetry(12302, 0, (__int64)a3, 2, 0LL, a1, v6);
  v7 = 0LL;
  ServiceForWebBrowserApp = IUnknown_QueryServiceForWebBrowserApp(
                              (__int64)a1,
                              (__int64)&GUID_0002df05_0000_0000_c000_000000000046,
                              (__int64)&v7);
  if ( ServiceForWebBrowserApp >= 0 )
  {
    ServiceForWebBrowserApp = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 256LL))(v7);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
  return (unsigned int)ServiceForWebBrowserApp;
}
