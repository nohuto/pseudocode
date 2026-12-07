/*
 * XREFs of ?TransferToCurrentThread@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA?AV12@XZ
 * Callers:
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 */

_QWORD *__fastcall FileExplorerTelemetry::UIItemsView_ViewModeTransition::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)a2,
    a1,
    **(_DWORD **)(a1 + 272) == 1);
  *a2 = &FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
  return a2;
}
