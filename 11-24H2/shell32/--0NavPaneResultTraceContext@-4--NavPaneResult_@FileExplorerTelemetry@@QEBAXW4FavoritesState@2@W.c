/*
 * XREFs of ??0NavPaneResultTraceContext@?4??NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@2@W4ShowAllFoldersState@2@W4ShowLibrariesState@2@W4ExpandToOpenFolderState@2@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z@QEAA@$$QEAU0?4??12@QEBAX01234J5@Z@@Z @ 0x180367C48
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@Z @ 0x180366BC8 (--$Make@V-$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Window.c)
 *     ??$QueueDeferredTraceWork@V_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@K@Z @ 0x180366DF8 (--$QueueDeferredTraceWork@V_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@@details@FileExplorerTelem.c)
 *     ??0_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@QEAA@$$QEAUNavPaneResultTraceContext@?4??NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@3@W4ShowAllFoldersState@3@W4ShowLibrariesState@3@W4ExpandToOpenFolderState@3@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z@@Z @ 0x180367B48 (--0_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@QEAA@$$QEAUNavPaneResultTraceContext@-4--NavPaneRe.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180084C44 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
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
