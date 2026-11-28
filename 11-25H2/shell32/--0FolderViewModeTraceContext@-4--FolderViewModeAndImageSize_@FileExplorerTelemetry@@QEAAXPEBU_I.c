/*
 * XREFs of ??0FolderViewModeTraceContext@?4??FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@2@@Z@QEAA@$$QEAU0?4??12@QEAAX01I2H2H3@Z@@Z @ 0x180216214
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@Z @ 0x1802D794C (--$Make@V-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Window.c)
 *     ??$QueueDeferredTraceWork@V_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@K@Z @ 0x1802D7C64 (--$QueueDeferredTraceWork@V_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@@details@FileExplorerTelem.c)
 *     ??0_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@QEAA@$$QEAUFolderViewModeTraceContext@?4??FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@3@@Z@@Z @ 0x1802D9C90 (--0_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@QEAA@$$QEAUFolderViewModeTraceContext@-4--FolderVi.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180029D04 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall `FileExplorerTelemetry::FolderViewModeAndImageSize_'::`5'::FolderViewModeTraceContext::FolderViewModeTraceContext(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r9
  __int64 v3; // rcx

  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(a1, a2);
  *(_DWORD *)(v3 + 8) = *(_DWORD *)(v2 + 8);
  *(_DWORD *)(v3 + 12) = *(_DWORD *)(v2 + 12);
  *(_QWORD *)(v3 + 16) = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_DWORD *)(v3 + 24) = *(_DWORD *)(v2 + 24);
  *(_QWORD *)(v3 + 32) = *(_QWORD *)(v2 + 32);
  *(_QWORD *)(v2 + 32) = 0LL;
  *(_DWORD *)(v3 + 40) = *(_DWORD *)(v2 + 40);
  *(_DWORD *)(v3 + 44) = *(_DWORD *)(v2 + 44);
  return v3;
}
