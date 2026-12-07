/*
 * XREFs of ndisWdfIdleTimerFired
 * Callers:
 *     <none>
 * Callees:
 *     ?EnqueueEvent@StateMachineEngineImpl@StateMachineEngine@SmFx@@QEAAXG@Z
 */

void __fastcall ndisWdfIdleTimerFired(
        _KDPC *Dpc,
        SmFx::StateMachineEngine::StateMachineEngineImpl **DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  SmFx::StateMachineEngine::StateMachineEngineImpl::EnqueueEvent(*DeferredContext, 9u);
}
