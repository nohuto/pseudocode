/*
 * XREFs of ?Abandon@CStoryboard@@QEAAXXZ
 * Callers:
 *     ?_EnumerateWindows@CStoryboard@@IEAAJW4EnumWindowFlags@1@@Z
 *     ?_ScheduleBlockedStoryboards@CAnimationScheduler@@AEAAXH@Z
 *     ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?_ShouldContinueStoryboardSetup@CAnimationScheduler@@AEAA_NPEAVCStoryboard@@@Z
 *     ?AbandonTransition@CAnimationScheduler@@QEAAJH@Z
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 *     ?OnAnimationStart@CAppArrangementDelayed@@EEAAJXZ
 *     ?OnBeginTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEBU_GUID@@PEAVCStoryboard@@PEAU2@@Z
 *     ?OnEndTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEAVCStoryboard@@@Z
 *     ?OnStoryboardTimeout@CStoryboard@@QEAAJXZ
 *     ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 *     CTransitionVisualController::ForEachOwnedWindow__lambda_95d8fb2efa1b08d320c8654ffeeb34da___
 * Callees:
 *     ?_NotifyStoryboardState@CStoryboard@@IEAAXW4DWMTRANSITION_STORYBOARD_STATE@@@Z
 *     ?OnSetAnimationClockTime@CAnimationClockCoordinator@@QEAAJU_GUID@@W4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 *     ?ScheduleStopAnimation@CStoryboard@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CStoryboard::Abandon(__m128i *this)
{
  unsigned __int64 v2; // rax
  __m128i v3; // [rsp+30h] [rbp-18h] BYREF

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( this[1].m128i_i32[2] != 4 )
  {
    CStoryboard::_NotifyStoryboardState((__int64)this, 2);
    CStoryboard::ScheduleStopAnimation(this);
    v2 = this[3].m128i_i64[0] - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v2 )
    {
      v2 = _mm_srli_si128(this[3], 8).m128i_u64[0] - *(_QWORD *)GUID_NULL.Data4;
    }
    if ( v2 )
    {
      v3 = this[3];
      CAnimationClockCoordinator::OnSetAnimationClockTime(
        *((CAnimationClockCoordinator **)CDesktopManager::s_pDesktopManagerInstance + 21),
        (struct _GUID *)&v3,
        1,
        0LL);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
}
