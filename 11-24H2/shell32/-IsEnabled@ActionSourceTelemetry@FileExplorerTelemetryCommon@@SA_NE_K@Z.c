/*
 * XREFs of ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z @ 0x18020CAA4
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180083A3C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x18020C65C (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@Z @ 0x18020C958 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@2@H@Z @ 0x18020C9C0 (-ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QE.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D5668 (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknow_ea_1802D5668.c)
 *     ?ActionSourceWithIDList_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D95DC (-ActionSourceWithIDList_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSou.c)
 *     ?ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802D9684 (-ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4Navigation.c)
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x180369CF4 (-NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18037220C (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180432B60 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?ActionSourceWithDataObjectAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@2@@Z @ 0x180461C30 (-ActionSourceWithDataObjectAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x18046352C (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x18020CAE4 (-get@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVAct.c)
 */

char __fastcall FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(__int64 a1)
{
  __int64 v1; // rax
  char v2; // r9
  _DWORD *v3; // rcx

  v1 = wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
         a1,
         _lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
  v2 = 0;
  v3 = *(_DWORD **)(v1 + 8);
  if ( v3 && *v3 )
    return tlgKeywordOn((__int64)v3, 0LL) != 0;
  return v2;
}
