/*
 * XREFs of ??$is_guid_of@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@winrt@@YA_NAEBUguid@0@@Z
 * Callers:
 *     ??$find_iid@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@@impl@winrt@@YA?A_PPEBUAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@1@AEBUguid@1@@Z
 * Callees:
 *     <none>
 */

bool __fastcall winrt::is_guid_of<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = *a1
     - winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper>>::value;
  if ( *a1 == winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper>>::value )
  {
    v1 = a1[1] + 0x6A53AACF10A57651LL;
  }
  return v1 == 0;
}
