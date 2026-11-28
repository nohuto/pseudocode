/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_d3736de7d20bfb2fc938ac12114a50c4_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1802D7DFC
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_d3736de7d20bfb2fc938ac12114a50c4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802D93D0 (--_G-$CTaskWrapper@V_lambda_d3736de7d20bfb2fc938ac12114a50c4_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ??1ItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@QEAA@XZ @ 0x180231550 (--1ItemsViewDisplayTraceContext@-4--UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemet.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d3736de7d20bfb2fc938ac12114a50c4_>::~CTaskWrapper<_lambda_d3736de7d20bfb2fc938ac12114a50c4_>(
        __int64 a1)
{
  `FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_'::`5'::ItemsViewDisplayTraceContext::~ItemsViewDisplayTraceContext((void **)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
