/*
 * XREFs of ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@2@H@Z
 * Callees:
 *     ??$TraceDeferred@V_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 *     ??0_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@QEAA@AEAW4NavigationSource@FileExplorerTelemetryBase@@AEAHAEAVActionDetails@FileExplorerTelemetryCommon@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@@Z
 *     ?get@?$static_lazy@VFileExplorerLogging@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVFileExplorerLogging@FileExplorerTelemetryCommon@@P6AXXZ@Z
 *     __security_check_cookie
 */

void FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemAndDetails_(
        __int64 a1,
        int a2,
        struct IUnknown *a3,
        struct IShellItem *a4,
        struct FileExplorerTelemetryCommon::ActionDetails *a5,
        ...)
{
  _DWORD *v5; // rcx
  _lambda_3d6f3f1af833d9e94bdb866de385a54b_ *v6; // rax
  _BYTE v7[40]; // [rsp+30h] [rbp-58h] BYREF
  struct IUnknown *v8; // [rsp+58h] [rbp-30h] BYREF
  struct IShellItem *v9; // [rsp+60h] [rbp-28h] BYREF
  int v10; // [rsp+68h] [rbp-20h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h] BYREF

  va_start(va, a5);
  v10 = a2;
  v8 = a3;
  v9 = a4;
  v5 = (_DWORD *)wil::details::static_lazy<FileExplorerTelemetryCommon::FileExplorerLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_d832d9eaad68e5083d5596ff798c55a1_::_lambda_invoker_cdecl_)[1];
  if ( v5 )
  {
    if ( *v5 )
    {
      v6 = _lambda_3d6f3f1af833d9e94bdb866de385a54b_::_lambda_3d6f3f1af833d9e94bdb866de385a54b_(
             (_lambda_3d6f3f1af833d9e94bdb866de385a54b_ *)v7,
             (enum FileExplorerTelemetryBase::NavigationSource *)&v10,
             (int *)va,
             a5,
             &v9,
             &v8);
      FileExplorerTelemetryCommon::details::TraceDeferred<_lambda_3d6f3f1af833d9e94bdb866de385a54b_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>((__int64)v6);
    }
  }
}
