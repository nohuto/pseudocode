/*
 * XREFs of ?RegisterIndirectTargetsForBoundTrackers@CInteractionTracker@@UEAAXPEAVCBaseExpression@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterIndirectTargetsForBoundTrackers@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@PEAVCBaseExpression@@@Z
 */

void __fastcall CInteractionTracker::RegisterIndirectTargetsForBoundTrackers(
        CInteractionTrackerBindingManager **this,
        __int64 **a2)
{
  if ( this[75] )
  {
    CInteractionTrackerBindingManager::RegisterIndirectTargetsForBoundTrackers(
      this[75],
      (struct CInteractionTrackerBase *)this,
      a2);
  }
}
