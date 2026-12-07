/*
 * XREFs of ?TransitionToInContact@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?UpdateActiveManipulations@InteractionSourceManager@@AEAAXXZ
 * Callees:
 *     ?BoostCompositorClock@CInteractionTracker@@AEAAX_N@Z
 *     ?EnsureInteractionAnimations@CInteractionTracker@@AEAAJXZ
 *     ?SetState@CInteractionTracker@@AEAAXW4ScrollState@@W4TrackerUpdateType@1@@Z
 *     ?StopCustomAndDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 */

void __fastcall CInteractionTracker::TransitionToInContact(CInteractionTracker *this)
{
  int v1; // edx
  __int64 v3; // r9

  v1 = *((_DWORD *)this + 46);
  if ( !v1 || (unsigned int)(v1 - 2) <= 1 )
  {
    CInteractionTracker::BoostCompositorClock(this, 1u);
    CInteractionTracker::StopCustomAndDefaultAnimations((struct CResource **)this, 0);
    CInteractionTracker::EnsureInteractionAnimations((struct CComposition **)this);
    CInteractionTracker::SetState((__int64)this, 1, 0LL, v3);
  }
}
