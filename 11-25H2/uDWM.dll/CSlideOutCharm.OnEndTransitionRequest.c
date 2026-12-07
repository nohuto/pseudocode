/*
 * XREFs of ?OnEndTransitionRequest@CSlideOutCharm@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AbandonTransition@CAnimationScheduler@@QEAAJH@Z
 *     ?FindAnimatingTarget@CAnimationScheduler@@QEAAPEAVCAnimationComponent@@HW4DWMTRANSITION_TARGET@@@Z
 *     ?GhostTransitionTargets@CAnimationScheduler@@QEAAXHW4DWMTRANSITION_TARGET@@@Z
 *     ?OnEndTransitionRequest@CStoryboard@@UEAAJXZ
 */

__int64 __fastcall CSlideOutCharm::OnEndTransitionRequest(CStoryboard **this)
{
  CStoryboard **v1; // rbx

  v1 = this;
  this[17] = CAnimationScheduler::FindAnimatingTarget(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23));
  LODWORD(v1) = CStoryboard::OnEndTransitionRequest(v1);
  CAnimationScheduler::AbandonTransition(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23), 5);
  CAnimationScheduler::GhostTransitionTargets(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23));
  return (unsigned int)v1;
}
