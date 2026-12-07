/*
 * XREFs of ?OnEndTransitionRequest@CLauncherLaunch@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnEndTransitionRequest@CStoryboard@@UEAAJXZ
 *     ?RecordLauncherRect@CLauncherAnimationBase@@IEAAXXZ
 */

__int64 __fastcall CLauncherLaunch::OnEndTransitionRequest(_LIST_ENTRY *this)
{
  CLauncherAnimationBase::RecordLauncherRect(this);
  return CStoryboard::OnEndTransitionRequest((CStoryboard **)this);
}
