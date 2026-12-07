/*
 * XREFs of ??1StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA@XZ
 * Callers:
 *     ?Destroy@StateMachineEngineImpl@StateMachineEngine@SmFx@@QEAAX_N@Z
 * Callees:
 *     ?Deinitialize@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXXZ
 *     ?Deinitialize@Worker@SmFx@@QEAAXXZ
 */

void __fastcall SmFx::StateMachineEngine::StateMachineEngineImpl::~StateMachineEngineImpl(_IO_WORKITEM **this)
{
  SmFx::StateMachineEngine::StateMachineEngineImpl::Deinitialize((SmFx::StateMachineEngine::StateMachineEngineImpl *)this);
  SmFx::Worker::Deinitialize(this + 127);
  *((_BYTE *)this + 1008) = 0;
}
