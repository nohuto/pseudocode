/*
 * XREFs of ?HasDefaultAnimations@CInteractionTracker@@QEBA_NXZ
 * Callers:
 *     ?CalculateBoundTrackerInertiaCallbackValues@CInteractionTrackerBindingManager@@AEAA?AUInertiaCallbackValues@@PEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?CalculateInertiaCallbackValues@CInteractionTracker@@AEAA?AUInertiaCallbackValues@@XZ
 *     ?GetProperty@CInteractionTracker@@MEAAJIPEAVCExpressionValue@@@Z
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 * Callees:
 *     <none>
 */

char __fastcall CInteractionTracker::HasDefaultAnimations(CInteractionTracker *this)
{
  char result; // al

  result = 0;
  if ( *((_QWORD *)this + 58) || *((_QWORD *)this + 59) )
  {
    return 1;
  }
  return result;
}
