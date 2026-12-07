/*
 * XREFs of ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 * Callers:
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?RotationModeChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE@@@Z
 *     ?Start@CDisplayAnimatedVisual@@QEAAJV?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@@Z
 *     ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ?_CleanupTransition@CAnimationScheduler@@AEAAXXZ
 *     ?Abandon@CStoryboard@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAnimationScheduler::AbortAllAnimations(CAnimationScheduler *this)
{
  __int64 i; // rbx

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 10); i = (unsigned int)(i + 1) )
  {
    CStoryboard::Abandon(*(__m128i **)(*((_QWORD *)this + 2) + 8 * i));
  }
  CAnimationScheduler::_CleanupTransition(this);
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
}
