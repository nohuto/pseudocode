/*
 * XREFs of ?OnAnimationComplete@CAnimationScheduler@@UEAAJI@Z
 * Callers:
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 * Callees:
 *     ?_AreAllStoryboardsAbandoned@CAnimationScheduler@@AEAA_NXZ
 *     ?_CleanupTransition@CAnimationScheduler@@AEAAXXZ
 *     ?OnAnimationComplete@CStoryboard@@UEAAJI@Z
 */

__int64 __fastcall CAnimationScheduler::OnAnimationComplete(CAnimationScheduler *this, int a2)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 10); i = (unsigned int)(i + 1) )
  {
    CStoryboard::OnAnimationComplete((CStoryboard *)(*(_QWORD *)(*((_QWORD *)this + 2) + 8 * i) + 16LL), a2);
  }
  if ( CAnimationScheduler::_AreAllStoryboardsAbandoned(this) )
  {
    CAnimationScheduler::_CleanupTransition(this);
  }
  return 0LL;
}
