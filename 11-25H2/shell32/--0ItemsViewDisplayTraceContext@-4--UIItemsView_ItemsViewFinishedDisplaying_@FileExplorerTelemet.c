/*
 * XREFs of ??0ItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@QEAA@$$QEAU0?4??12@QEBAX01I2J@Z@@Z @ 0x1802161D4
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@ComTaskPool@Internal@Windows@@V_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@Z @ 0x1802D78B4 (--$Make@V-$CTaskWrapper@V_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@ComTaskPool@Internal@Window.c)
 *     ??$QueueDeferredTraceWork@V_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@K@Z @ 0x1802D7B3C (--$QueueDeferredTraceWork@V_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@@details@FileExplorerTelem.c)
 *     ??0_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@QEAA@$$QEAUItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@@Z @ 0x1802D9C78 (--0_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@QEAA@$$QEAUItemsViewDisplayTraceContext@-4--UIItem.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180029D04 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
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
