/*
 * XREFs of ?OnEndTransitionRequest@CDialogSwitch@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AbandonTransition@CAnimationScheduler@@QEAAJH@Z
 *     ?OnEndTransitionRequest@CStoryboard@@UEAAJXZ
 */

__int64 __fastcall CDialogSwitch::OnEndTransitionRequest(CStoryboard **this)
{
  unsigned int v1; // ebx

  v1 = CStoryboard::OnEndTransitionRequest(this);
  CAnimationScheduler::AbandonTransition(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23), 18);
  return v1;
}
