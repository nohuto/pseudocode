/*
 * XREFs of IsMouseInterceptEnabled
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?GetInterceptStateAndBehavior@MouseInterceptState@CMouseProcessor@@QEBA_NPEAW4_MOUSE_PREINTERCEPT_BEHAVIOR@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

char __fastcall IsMouseInterceptEnabled(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MouseProcessor; // rcx
  char result; // al

  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  result = 0;
  if ( MouseProcessor )
  {
    return CMouseProcessor::MouseInterceptState::GetInterceptStateAndBehavior((PULONG_PTR)(MouseProcessor + 4416), 0LL);
  }
  return result;
}
