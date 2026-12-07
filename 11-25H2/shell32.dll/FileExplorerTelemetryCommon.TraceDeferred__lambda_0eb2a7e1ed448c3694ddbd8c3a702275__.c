/*
 * XREFs of ??$TraceDeferred@V_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@@Z
 * Callers:
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@K@Z
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_>(__int64 *a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_>(
    a1,
    CurrentThreadId);
}
