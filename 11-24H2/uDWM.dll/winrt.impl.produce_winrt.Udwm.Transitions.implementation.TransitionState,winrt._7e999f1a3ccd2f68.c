/*
 * XREFs of ?get_AnimationsEnabled@?$produce@UTransitionState@implementation@Transitions@Udwm@winrt@@UITransitionState@345@@impl@winrt@@UEAAHPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$detach_from@_N@impl@winrt@@YA?A_P$$QEA_N@Z
 *     ?AnimationsEnabled@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA_NXZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Udwm::Transitions::implementation::TransitionState,winrt::Udwm::Transitions::ITransitionState>::get_AnimationsEnabled(
        __int64 a1,
        char *a2)
{
  winrt::Udwm::Transitions::implementation::TransitionState *v3; // rcx
  __int64 result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = (winrt::Udwm::Transitions::implementation::TransitionState *)((a1 - 16) & -(__int64)(a1 != 0));
  try
  {
    v5 = winrt::Udwm::Transitions::implementation::TransitionState::AnimationsEnabled(v3);
    *a2 = winrt::impl::detach_from<bool>((__int64)&v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v5);
  }
  return result;
}
