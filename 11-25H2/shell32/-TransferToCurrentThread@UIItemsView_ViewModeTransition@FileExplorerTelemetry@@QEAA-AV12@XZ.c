/*
 * XREFs of ?TransferToCurrentThread@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x180094FC4
 * Callers:
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1801C1008 (-_OnEnumDoneMessage@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180095000 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 */

_QWORD *__fastcall FileExplorerTelemetry::UIItemsView_ViewModeTransition::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  LOBYTE(a3) = **(_DWORD **)(a1 + 272) == 1;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    a2,
    a1,
    a3);
  *a2 = &FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
  return a2;
}
