/*
 * XREFs of ?StopCustomAnimations@CInteractionTracker@@AEAAX_N@Z
 * Callers:
 *     ?StopCustomAndDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ?StopCustomAnimation@CInteractionTracker@@AEAAXH_N@Z
 */

void __fastcall CInteractionTracker::StopCustomAnimations(CInteractionTracker *this, char a2)
{
  unsigned int i; // ebx

  for ( i = 0; i < 2; ++i )
  {
    CInteractionTracker::StopCustomAnimation(this, i, a2);
  }
}
