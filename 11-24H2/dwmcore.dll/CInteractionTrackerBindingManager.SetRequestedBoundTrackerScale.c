/*
 * XREFs of ?SetRequestedBoundTrackerScale@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@M@Z
 * Callers:
 *     ?SetRequestedScale@CInteractionTracker@@AEAA_NM@Z
 * Callees:
 *     ?DemoteToBoundTracker@CInteractionTracker@@AEAAX_N@Z
 *     ?UpdateBoundTrackerScale@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@M_N@Z
 */

void __fastcall CInteractionTrackerBindingManager::SetRequestedBoundTrackerScale(
        CInteractionTrackerBindingManager *this,
        struct CInteractionTracker *a2,
        float a3)
{
  *((_BYTE *)a2 + 541) |= 1u;
  CInteractionTrackerBindingManager::UpdateBoundTrackerScale(this, a2, a3, 1);
  CInteractionTracker::DemoteToBoundTracker(a2, 0);
}
