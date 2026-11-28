/*
 * XREFs of ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@0@@Z @ 0x1802131DC
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180028A5C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x1800E3094 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800E30D4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x180213244 (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 */

char __fastcall FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray * &,FileExplorerTelemetry::DefViewInvokeActionDetails &>(
        unsigned int *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  char result; // al
  __int64 v9; // rcx
  __int64 v10; // rcx

  result = FileExplorerTelemetry::IsEnabled((__int64)a1);
  if ( result )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v9,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    return FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(v10, *a1, *a2, *a3, a4);
  }
  return result;
}
