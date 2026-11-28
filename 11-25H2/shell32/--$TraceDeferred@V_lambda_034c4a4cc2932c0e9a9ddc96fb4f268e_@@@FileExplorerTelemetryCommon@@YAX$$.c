/*
 * XREFs of ??$TraceDeferred@V_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@@Z @ 0x1802D82D4
 * Callers:
 *     ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z @ 0x1801D7510 (-UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_>(__int64 *a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_>(
    a1,
    CurrentThreadId);
}
