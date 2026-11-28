/*
 * XREFs of ?ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802D9684
 * Callers:
 *     ?ActionSourceWithIDList_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D95DC (-ActionSourceWithIDList_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSou.c)
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x180369CF4 (-NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18037220C (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z @ 0x1801F1BA0 (-ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4.c)
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z @ 0x18020CAA4 (-IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x18020CAE4 (-get@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVAct.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItem_(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  char result; // al
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // [rsp+28h] [rbp-F0h]
  void **v11; // [rsp+30h] [rbp-E8h] BYREF
  int v12; // [rsp+38h] [rbp-E0h]
  __int16 v13; // [rsp+3Ch] [rbp-DCh]
  __int64 v14; // [rsp+DCh] [rbp-3Ch]
  int v15; // [rsp+E4h] [rbp-34h]
  __int16 v16; // [rsp+E8h] [rbp-30h]
  char v17; // [rsp+EAh] [rbp-2Eh]

  v11 = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
  v12 = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v13 = 0;
  result = FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(a1);
  if ( result )
  {
    wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
      v8,
      (void (__cdecl *)())_lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
    v10 = -1;
    return FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemAndDetails_(
             v9,
             a2,
             a3,
             a4,
             &v11,
             v10);
  }
  return result;
}
