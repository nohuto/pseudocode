/*
 * XREFs of ??0NavPaneResultTraceContext@?4??NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@2@W4ShowAllFoldersState@2@W4ShowLibrariesState@2@W4ExpandToOpenFolderState@2@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z@QEAA@$$QEAU0?4??12@QEBAX01234J5@Z@@Z @ 0x18036F1D8
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_c871ac692edb791732d76c1373f48534_@@@ComTaskPool@Internal@Windows@@V_lambda_c871ac692edb791732d76c1373f48534_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_c871ac692edb791732d76c1373f48534_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_c871ac692edb791732d76c1373f48534_@@@Z @ 0x18036E200 (--$Make@V-$CTaskWrapper@V_lambda_c871ac692edb791732d76c1373f48534_@@@ComTaskPool@Internal@Window.c)
 *     ??$QueueDeferredTraceWork@V_lambda_d729a1f368493210bf3c6c523ee10610_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_d729a1f368493210bf3c6c523ee10610_@@K@Z @ 0x18036E388 (--$QueueDeferredTraceWork@V_lambda_d729a1f368493210bf3c6c523ee10610_@@@details@FileExplorerTelem.c)
 *     ??0_lambda_d729a1f368493210bf3c6c523ee10610_@@QEAA@$$QEAUNavPaneResultTraceContext@?4??NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@3@W4ShowAllFoldersState@3@W4ShowLibrariesState@3@W4ExpandToOpenFolderState@3@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z@@Z @ 0x18036F0D8 (--0_lambda_d729a1f368493210bf3c6c523ee10610_@@QEAA@$$QEAUNavPaneResultTraceContext@-4--NavPaneRe.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180029D04 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall `FileExplorerTelemetry::NavPaneResult_'::`5'::NavPaneResultTraceContext::NavPaneResultTraceContext(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r9
  __int64 v3; // rcx

  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(a1, a2);
  *(_DWORD *)(v3 + 8) = *(_DWORD *)(v2 + 8);
  *(_DWORD *)(v3 + 12) = *(_DWORD *)(v2 + 12);
  *(_DWORD *)(v3 + 16) = *(_DWORD *)(v2 + 16);
  *(_DWORD *)(v3 + 20) = *(_DWORD *)(v2 + 20);
  *(_BYTE *)(v3 + 24) = *(_BYTE *)(v2 + 24);
  *(_DWORD *)(v3 + 28) = *(_DWORD *)(v2 + 28);
  return v3;
}
