/*
 * XREFs of ?RegisterIndirectTargetsForBoundTrackers@CInteractionTracker2@@UEAAXPEAVCBaseExpression@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterIndirectTargetsForBoundTrackers@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@PEAVCBaseExpression@@@Z
 */

void __fastcall CInteractionTracker2::RegisterIndirectTargetsForBoundTrackers(
        CInteractionTrackerBindingManager **this,
        __int64 **a2)
{
  if ( this[131] )
  {
    CInteractionTrackerBindingManager::RegisterIndirectTargetsForBoundTrackers(
      this[131],
      (struct CInteractionTrackerBase *)this,
      a2);
  }
}
