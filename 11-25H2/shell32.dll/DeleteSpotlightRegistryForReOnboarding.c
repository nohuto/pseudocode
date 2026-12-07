/*
 * XREFs of DeleteSpotlightRegistryForReOnboarding
 * Callers:
 *     ?_RemoveSpotlightRegistryForReOnboarding@@YAJW4ImageCategory@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_c9fd1312adcaacb987ba558ac1f7a826_::operator()
 *     PersistReOnboardingAttemptTime
 */

__int64 DeleteSpotlightRegistryForReOnboarding()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  wil::filetime *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl) )
  {
    return 2147500033LL;
  }
  v6 = lambda_c9fd1312adcaacb987ba558ac1f7a826_::operator()(v1, v0, v2, L"EnabledState");
  if ( v6 < 0 )
  {
    v8 = 554LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = lambda_c9fd1312adcaacb987ba558ac1f7a826_::operator()(v5, v4, v7, L"OneTimeUpgrade");
  if ( v6 < 0 )
  {
    v8 = 555LL;
    goto LABEL_6;
  }
  v6 = lambda_c9fd1312adcaacb987ba558ac1f7a826_::operator()(v10, v9, v11, L"PeriodicUpgrade");
  if ( v6 < 0 )
  {
    v8 = 556LL;
    goto LABEL_6;
  }
  v6 = PersistReOnboardingAttemptTime(v12);
  if ( v6 < 0 )
  {
    v8 = 557LL;
    goto LABEL_6;
  }
  return 0LL;
}
