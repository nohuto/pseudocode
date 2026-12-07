/*
 * XREFs of ?BootstrapSoftLandingIfNeeded@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAJXZ
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cc2eabd5bd158a9cd8c89d45ef64b057___
 */

__int64 Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::BootstrapSoftLandingIfNeeded(void)
{
  void *v0; // rdx
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer>::GetImpl'::`2'::impl);
  v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_cc2eabd5bd158a9cd8c89d45ef64b057___(v1, v0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    858LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
