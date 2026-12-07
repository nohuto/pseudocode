/*
 * XREFs of ?DxgkpComponentIdleListTimerDpc@@YAXPEAU_KDPC@@PEAX11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessComponentIdleList@DXGADAPTER@@QEAAXXZ
 */

void __fastcall DxgkpComponentIdleListTimerDpc(
        _KDPC *Dpc,
        KSPIN_LOCK *DeferredContext,
        __int64 SystemArgument1,
        PVOID SystemArgument2)
{
  DXGADAPTER::ProcessComponentIdleList(DeferredContext, (__int64)DeferredContext, SystemArgument1);
}
