/*
 * XREFs of ?PerformExpressionCompletePreProcessing@CInteractionTracker2@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?TryUpdateBoundTrackerInertiaCallbackValues@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@@Z
 */

void __fastcall CInteractionTracker2::PerformExpressionCompletePreProcessing(CInteractionTrackerBindingManager **this)
{
  if ( this[131] && *((_DWORD *)this + 22) == 2 && (*((_BYTE *)this + 829) & 1) != 0 )
  {
    CInteractionTrackerBindingManager::TryUpdateBoundTrackerInertiaCallbackValues(
      this[131],
      (struct CInteractionTrackerBase *)this);
  }
}
