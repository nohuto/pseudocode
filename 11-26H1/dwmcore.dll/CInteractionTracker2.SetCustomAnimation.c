/*
 * XREFs of ?SetCustomAnimation@CInteractionTracker2@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 * Callers:
 *     ?ProcessSetRequestedPositionAnimation@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetRequestedScaleAnimation@CInteractionTracker2@@AEAAXXZ
 * Callees:
 *     ?CheckForIdle@CInteractionTracker2@@AEAAXXZ
 *     ?StopCustomAnimation@CInteractionTracker2@@AEAAXH_N@Z
 *     ?TransitionToCustomAnimation@CInteractionTracker2@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 */

char __fastcall CInteractionTracker2::SetCustomAnimation(CInteractionTracker2 *a1, __int64 a2, unsigned int a3)
{
  char v3; // di

  v3 = 0;
  if ( a2 )
  {
    return CInteractionTracker2::TransitionToCustomAnimation(a1, a2, a3);
  }
  if ( *((_DWORD *)a1 + 22) == 3 )
  {
    CInteractionTracker2::StopCustomAnimation(a1, a3, 0);
    CInteractionTracker2::CheckForIdle(a1);
  }
  return v3;
}
