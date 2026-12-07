/*
 * XREFs of ??$TraceDeferred@V_lambda_d729a1f368493210bf3c6c523ee10610_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_d729a1f368493210bf3c6c523ee10610_@@@Z
 * Callers:
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_d729a1f368493210bf3c6c523ee10610_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_d729a1f368493210bf3c6c523ee10610_@@K@Z
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_d729a1f368493210bf3c6c523ee10610_>(__int64 *a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_d729a1f368493210bf3c6c523ee10610_>(
    a1,
    CurrentThreadId);
}
