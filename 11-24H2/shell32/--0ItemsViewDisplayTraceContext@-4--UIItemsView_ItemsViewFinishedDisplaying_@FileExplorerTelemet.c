/*
 * XREFs of ??0ItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@QEAA@$$QEAU0?4??12@QEBAX01I2J@Z@@Z @ 0x180218EDC
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_d3736de7d20bfb2fc938ac12114a50c4_@@@ComTaskPool@Internal@Windows@@V_lambda_d3736de7d20bfb2fc938ac12114a50c4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_d3736de7d20bfb2fc938ac12114a50c4_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_d3736de7d20bfb2fc938ac12114a50c4_@@@Z @ 0x1802D5C90 (--$Make@V-$CTaskWrapper@V_lambda_d3736de7d20bfb2fc938ac12114a50c4_@@@ComTaskPool@Internal@Window.c)
 *     ??$QueueDeferredTraceWork@V_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@K@Z @ 0x1802D5E4C (--$QueueDeferredTraceWork@V_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@@details@FileExplorerTelem.c)
 *     ??0_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@QEAA@$$QEAUItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@@Z @ 0x1802D7790 (--0_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@QEAA@$$QEAUItemsViewDisplayTraceContext@-4--UIItem.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180084C44 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall `FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_'::`5'::ItemsViewDisplayTraceContext::ItemsViewDisplayTraceContext(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx

  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(a1, a2);
  *(_OWORD *)(v3 + 8) = *(_OWORD *)(v2 + 8);
  *(_DWORD *)(v3 + 24) = *(_DWORD *)(v2 + 24);
  *(_QWORD *)(v3 + 32) = *(_QWORD *)(v2 + 32);
  *(_QWORD *)(v2 + 32) = 0LL;
  *(_DWORD *)(v3 + 40) = *(_DWORD *)(v2 + 40);
  return v3;
}
