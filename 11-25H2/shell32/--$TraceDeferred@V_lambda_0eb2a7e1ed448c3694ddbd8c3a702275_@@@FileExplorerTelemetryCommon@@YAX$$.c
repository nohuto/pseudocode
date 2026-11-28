/*
 * XREFs of ??$TraceDeferred@V_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@@Z @ 0x1802D8300
 * Callers:
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z @ 0x1800E319C (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWM.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_>(__int64 *a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_>(
    a1,
    CurrentThreadId);
}
