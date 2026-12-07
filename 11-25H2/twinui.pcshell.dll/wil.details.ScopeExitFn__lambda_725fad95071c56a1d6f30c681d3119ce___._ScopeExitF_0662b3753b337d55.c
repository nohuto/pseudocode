/*
 * XREFs of wil::details::ScopeExitFn__lambda_725fad95071c56a1d6f30c681d3119ce___::_ScopeExitFn__lambda_725fad95071c56a1d6f30c681d3119ce___
 * Callers:
 *     _AccessibilityExperienceManager::_OnViewCreated_::_1_::dtor$2
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated@@@details@wil@@QEAA_NXZ
 *     CreationThreadDispatcher::RunAsync__lambda_15e06da614362efd86ae77782985bac7___
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_725fad95071c56a1d6f30c681d3119ce___::_ScopeExitFn__lambda_725fad95071c56a1d6f30c681d3119ce___(
        __int64 *a1)
{
  volatile int *v2; // rcx
  char *v3; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated>::GetImpl'::`2'::impl) )
    {
      v2 = *(volatile int **)(*a1 + 288);
      v3 = (char *)a1[1];
      v4 = *a1;
      v5 = *v3;
      CreationThreadDispatcher::RunAsync__lambda_15e06da614362efd86ae77782985bac7___(v2, (volatile int *)&v4);
    }
  }
}
