/*
 * XREFs of ?ShouldTransitionToWorkerForState@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA_NAEBUSTATE_SPECIFICATION@3@@Z
 * Callers:
 *     ?ExecuteEventAction@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA?AW4EngineState@123@AEBUEVENT_ACTION@123@@Z
 * Callees:
 *     <none>
 */

bool __fastcall SmFx::StateMachineEngine::StateMachineEngineImpl::ShouldTransitionToWorkerForState(
        SmFx::StateMachineEngine::StateMachineEngineImpl *this,
        const struct SmFx::STATE_SPECIFICATION *a2)
{
  SmFx::StateFlags flags; // al

  flags = a2->flags;
  if ( (flags & 2) != 0 && !*((_BYTE *)this + 982) )
  {
    return 1;
  }
  if ( (flags & 1) != 0 )
  {
    return *((_BYTE *)this + 983) != 0;
  }
  return 0;
}
