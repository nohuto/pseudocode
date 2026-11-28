/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1802DA818
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802DC600 (--_E-$CTaskWrapper@V_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ??1ItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@QEAA@XZ @ 0x18022E0F0 (--1ItemsViewDisplayTraceContext@-4--UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemet.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_956c5385dffbbab335a7fadbf56e7fe7_>::~CTaskWrapper<_lambda_956c5385dffbbab335a7fadbf56e7fe7_>(
        __int64 a1)
{
  `FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_'::`5'::ItemsViewDisplayTraceContext::~ItemsViewDisplayTraceContext((void **)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
