/*
 * XREFs of ?UpdateAngle@TransitionManager@Transitions@Udwm@winrt@@QEAAXHH@Z
 * Callers:
 *     ?HandleScreenRotation@CWindowList@@QEAAJHH@Z
 * Callees:
 *     ?GetHandler@TransitionManager@Transitions@Udwm@winrt@@AEAA?AUITransition@234@W4ShellTransitionType@234@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateAngle@?$consume_Udwm_Transitions_ITransition@UITransition@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@HH@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Udwm::Transitions::TransitionManager::UpdateAngle(
        winrt::Udwm::Transitions::TransitionManager *this)
{
  __int64 v1; // [rsp+48h] [rbp+20h] BYREF

  winrt::Udwm::Transitions::TransitionManager::GetHandler((__int64)this, &v1, 1);
  if ( v1 )
  {
    winrt::impl::consume_Udwm_Transitions_ITransition<winrt::Udwm::Transitions::ITransition>::UpdateAngle(&v1);
  }
  if ( v1 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v1);
  }
}
