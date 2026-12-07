/*
 * XREFs of ?PerformExpressionCompletePreProcessing@CInteractionTracker@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?TryUpdateBoundTrackerInertiaCallbackValues@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@@Z
 */

void __fastcall CInteractionTracker::PerformExpressionCompletePreProcessing(CInteractionTrackerBindingManager **this)
{
  if ( this[75] && *((_DWORD *)this + 22) == 2 && *((char *)this + 596) < 0 )
  {
    CInteractionTrackerBindingManager::TryUpdateBoundTrackerInertiaCallbackValues(
      this[75],
      (struct CInteractionTrackerBase *)this);
  }
}
