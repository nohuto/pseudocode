/*
 * XREFs of InterruptingOperationEvent @ 0x1800CBE20
 * Callers:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1800CBD28 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall InterruptingOperationEvent(_DWORD *a1)
{
  return *a1 == 1;
}
