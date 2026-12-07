/*
 * XREFs of ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@2@H@Z
 * Callees:
 *     ??$TraceDeferred@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 *     ?get@?$static_lazy@VFileExplorerLogging@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVFileExplorerLogging@FileExplorerTelemetryCommon@@P6AXXZ@Z
 */

void FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemAndDetails_(__int64 a1, int a2, ...)
{
  _DWORD *v2; // rcx
  _QWORD v3[6]; // [rsp+20h] [rbp-30h] BYREF
  int v4; // [rsp+68h] [rbp+18h] BYREF
  __int64 v5; // [rsp+70h] [rbp+20h] BYREF
  va_list va; // [rsp+70h] [rbp+20h]
  __int64 v7; // [rsp+78h] [rbp+28h] BYREF
  va_list va1; // [rsp+78h] [rbp+28h]
  __int64 v9; // [rsp+80h] [rbp+30h]
  va_list va2; // [rsp+88h] [rbp+38h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  v9 = va_arg(va2, _QWORD);
  v4 = a2;
  v2 = (_DWORD *)wil::details::static_lazy<FileExplorerTelemetryCommon::FileExplorerLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_d832d9eaad68e5083d5596ff798c55a1_::_lambda_invoker_cdecl_)[1];
  if ( v2 )
  {
    if ( *v2 )
    {
      v3[0] = &v4;
      va_copy((va_list)&v3[1], va2);
      v3[2] = v9;
      va_copy((va_list)&v3[3], va1);
      va_copy((va_list)&v3[4], va);
      FileExplorerTelemetryCommon::details::TraceDeferred<_lambda_bd25f92f57fa1fc91e904174f91d3684_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>((__int64)v3);
    }
  }
}
