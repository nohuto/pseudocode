/*
 * XREFs of ??$TraceDeferred@V_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@@Z
 * Callers:
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@K@Z
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_b12a632c229a53a94c9a37ecd5a108ec_>(__int64 *a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_b12a632c229a53a94c9a37ecd5a108ec_>(
    a1,
    CurrentThreadId);
}
