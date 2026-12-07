/*
 * XREFs of ?StopAnimation@AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 * Callers:
 *     ??1AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@UEAA@XZ
 *     ?StopAnimation@?$produce@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@UIAnimatedTransitionVisualWrapper@345@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?RemoveFromTree@AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?ScheduleStopAnimation@CAnimationEngine@@QEAAJI@Z
 *     ?UnregisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 */

void __fastcall winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper::StopAnimation(
        winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper *this)
{
  CAnimationEngine *v2; // rax
  CAnimationEngine *v3; // rax

  if ( *((_DWORD *)this + 14) != -1 )
  {
    v2 = CDesktopManager::AcquireAnimationEngine();
    CAnimationEngine::UnregisterForAnimationCompleteNotification(
      v2,
      (struct IAnimationListener *)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL)));
    v3 = CDesktopManager::AcquireAnimationEngine();
    CAnimationEngine::ScheduleStopAnimation(v3, *((_DWORD *)this + 14));
    *((_DWORD *)this + 14) = -1;
  }
  winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper::RemoveFromTree((CContainerVisual **)this);
}
