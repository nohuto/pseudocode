/*
 * XREFs of ?KillTimer@CAccessibilityTimer@@SA_NW4_ACCESSIBILITY_TIMERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ForwardInputToISMTimers@CAccessibilityTimer@@CAXW4_ACCESSIBILITY_TIMERS@@KHH@Z
 *     ?IsTimerEnabled@CAccessibilityTimer@@CA_NW4_ACCESSIBILITY_TIMERS@@@Z
 *     ?SetTimerState@CAccessibilityTimer@@CAXW4_ACCESSIBILITY_TIMERS@@_N@Z
 */

char __fastcall CAccessibilityTimer::KillTimer(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = a1;
  if ( !CAccessibilityTimer::IsTimerEnabled(a1, a2) )
  {
    return 0;
  }
  CAccessibilityTimer::SetTimerState(v2, 0LL);
  CAccessibilityTimer::ForwardInputToISMTimers(v2, 0, 1, 1);
  return 1;
}
