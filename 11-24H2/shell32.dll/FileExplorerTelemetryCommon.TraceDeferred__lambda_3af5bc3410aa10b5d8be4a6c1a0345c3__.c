/*
 * XREFs of ??$TraceDeferred@V_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@@Z
 * Callers:
 *     ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@K@Z
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_>(__int64 *a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_>(
    a1,
    CurrentThreadId);
}
