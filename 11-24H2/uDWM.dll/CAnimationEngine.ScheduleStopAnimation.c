/*
 * XREFs of ?ScheduleStopAnimation@CAnimationEngine@@QEAAJI@Z
 * Callers:
 *     ?_CleanupAnimation@CLoginTransition@@AEAAXXZ
 *     ?_CleanupAnimation@CThumbnailTransition@@AEAAXXZ
 *     ?CleanupAnimation@CAccentTransition@@QEAAXXZ
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?ScheduleStopAnimation@CStoryboard@@QEAAJXZ
 *     ?StopAnimation@AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?UnregisterForAnimationCompleteNotification@CDisplayAnimatedVisual@@IEAAJPEAUIAnimationListener@@PEAPEAII@Z
 * Callees:
 *     ?GetTransitionVisualSetIndex@CAnimationEngine@@AEAAHI@Z
 *     ?StopStoryboard@CTransitionVisualSet@CAnimationEngine@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimationEngine::ScheduleStopAnimation(CAnimationEngine *this, int a2)
{
  unsigned int v4; // edi
  int TransitionVisualSetIndex; // eax

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  TransitionVisualSetIndex = CAnimationEngine::GetTransitionVisualSetIndex(this, a2);
  if ( TransitionVisualSetIndex < 0 )
  {
    v4 = -2147467259;
  }
  else
  {
    CAnimationEngine::CTransitionVisualSet::StopStoryboard(*(CAnimationEngine::CTransitionVisualSet **)(*((_QWORD *)this + 5) + 8LL * (unsigned int)TransitionVisualSetIndex));
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
