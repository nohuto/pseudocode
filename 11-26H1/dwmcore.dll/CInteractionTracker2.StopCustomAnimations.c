/*
 * XREFs of ?StopCustomAnimations@CInteractionTracker2@@AEAAX_N@Z
 * Callers:
 *     ?StopCustomAndDefaultAnimations@CInteractionTracker2@@EEAAX_N@Z
 *     ?TransitionToInertia@CInteractionTracker2@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ?StopCustomAnimation@CInteractionTracker2@@AEAAXH_N@Z
 */

void __fastcall CInteractionTracker2::StopCustomAnimations(CInteractionTracker2 *this, char a2)
{
  unsigned int i; // ebx

  for ( i = 0; i < 2; ++i )
  {
    CInteractionTracker2::StopCustomAnimation(this, i, a2);
  }
}
