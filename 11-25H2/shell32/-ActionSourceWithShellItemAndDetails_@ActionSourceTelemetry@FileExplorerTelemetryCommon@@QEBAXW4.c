/*
 * XREFs of ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z @ 0x18020C35C
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180028A5C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@2@H@Z @ 0x18020B2E0 (-ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QE.c)
 *     ?ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802DD810 (-ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4Navigation.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVFileExplorerLogging@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x18020C418 (-get@-$static_lazy@VFileExplorerLogging@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVFileE.c)
 *     ??$TraceDeferred@V_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z @ 0x18020C4EC (--$TraceDeferred@V_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@V_lambda_6b2f0bb6bfa842853de3d2327e.c)
 *     ??0_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@QEAA@AEAW4NavigationSource@FileExplorerTelemetryBase@@AEAHAEAVActionDetails@FileExplorerTelemetryCommon@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@@Z @ 0x18020C60C (--0_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@QEAA@AEAW4NavigationSource@FileExplorerTelemetryBa.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemAndDetails_(
        __int64 a1,
        int a2,
        struct IUnknown *a3,
        struct IShellItem *a4,
        struct FileExplorerTelemetryCommon::ActionDetails *a5,
        ...)
{
  __int64 result; // rax
  _DWORD *v6; // rcx
  _lambda_3d6f3f1af833d9e94bdb866de385a54b_ *v7; // rax
  _BYTE v8[40]; // [rsp+30h] [rbp-58h] BYREF
  struct IUnknown *v9; // [rsp+58h] [rbp-30h] BYREF
  struct IShellItem *v10; // [rsp+60h] [rbp-28h] BYREF
  int v11; // [rsp+68h] [rbp-20h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h] BYREF

  va_start(va, a5);
  v11 = a2;
  v9 = a3;
  v10 = a4;
  result = wil::details::static_lazy<FileExplorerTelemetryCommon::FileExplorerLogging>::get(
             a1,
             _lambda_d832d9eaad68e5083d5596ff798c55a1_::_lambda_invoker_cdecl_);
  v6 = *(_DWORD **)(result + 8);
  if ( v6 )
  {
    if ( *v6 )
    {
      v7 = _lambda_3d6f3f1af833d9e94bdb866de385a54b_::_lambda_3d6f3f1af833d9e94bdb866de385a54b_(
             (_lambda_3d6f3f1af833d9e94bdb866de385a54b_ *)v8,
             (enum FileExplorerTelemetryBase::NavigationSource *)&v11,
             (int *)va,
             a5,
             &v10,
             &v9);
      return FileExplorerTelemetryCommon::details::TraceDeferred<_lambda_3d6f3f1af833d9e94bdb866de385a54b_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(v7);
    }
  }
  return result;
}
