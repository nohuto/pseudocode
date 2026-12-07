/*
 * XREFs of ??0FolderViewModeTraceContext@?4??FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@2@@Z@QEAA@$$QEAU0?4??12@QEAAX01I2H2H3@Z@@Z
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_32c542d47867dadd9c282aa98e9b8b02_@@@ComTaskPool@Internal@Windows@@V_lambda_32c542d47867dadd9c282aa98e9b8b02_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_32c542d47867dadd9c282aa98e9b8b02_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_32c542d47867dadd9c282aa98e9b8b02_@@@Z
 *     ??$QueueDeferredTraceWork@V_lambda_d9dabe759e13d56c125c205be95e597c_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_d9dabe759e13d56c125c205be95e597c_@@K@Z
 *     ??0_lambda_d9dabe759e13d56c125c205be95e597c_@@QEAA@$$QEAUFolderViewModeTraceContext@?4??FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@3@@Z@@Z
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 */

__int64 __fastcall `FileExplorerTelemetry::FolderViewModeAndImageSize_'::`5'::FolderViewModeTraceContext::FolderViewModeTraceContext(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx

  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(a1, a2, a3, a2);
  *(_DWORD *)(v4 + 8) = *(_DWORD *)(v3 + 8);
  *(_DWORD *)(v4 + 12) = *(_DWORD *)(v3 + 12);
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(v3 + 16);
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_DWORD *)(v4 + 24) = *(_DWORD *)(v3 + 24);
  *(_QWORD *)(v4 + 32) = *(_QWORD *)(v3 + 32);
  *(_QWORD *)(v3 + 32) = 0LL;
  *(_DWORD *)(v4 + 40) = *(_DWORD *)(v3 + 40);
  *(_DWORD *)(v4 + 44) = *(_DWORD *)(v3 + 44);
  return v4;
}
