/*
 * XREFs of ?ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?ActionSourceWithIDList_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItem_(
        __int64 a1,
        int a2,
        struct IUnknown *a3,
        struct IShellItem *a4)
{
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // [rsp+28h] [rbp-F0h]
  void **v10; // [rsp+30h] [rbp-E8h] BYREF
  int v11; // [rsp+38h] [rbp-E0h]
  __int16 v12; // [rsp+3Ch] [rbp-DCh]
  __int64 v13; // [rsp+DCh] [rbp-3Ch]
  int v14; // [rsp+E4h] [rbp-34h]
  __int16 v15; // [rsp+E8h] [rbp-30h]
  char v16; // [rsp+EAh] [rbp-2Eh]

  v10 = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
  v11 = 0;
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v12 = 0;
  if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
    v9 = -1;
    FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemAndDetails_(
      v8,
      a2,
      a3,
      a4,
      (struct FileExplorerTelemetryCommon::ActionDetails *)&v10,
      v9);
  }
}
