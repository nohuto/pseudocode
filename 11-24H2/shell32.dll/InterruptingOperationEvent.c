/*
 * XREFs of InterruptingOperationEvent
 * Callers:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall InterruptingOperationEvent(_DWORD *a1)
{
  return *a1 == 1;
}
