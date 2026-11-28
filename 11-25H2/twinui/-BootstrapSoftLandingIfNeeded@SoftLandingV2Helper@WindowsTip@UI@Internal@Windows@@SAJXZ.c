/*
 * XREFs of ?BootstrapSoftLandingIfNeeded@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAJXZ @ 0x180320AB8
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180207470 (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cc2eabd5bd158a9cd8c89d45ef64b057___ @ 0x18031CDF4 (Windows--Internal--ComTaskPool--QueueTask__lambda_cc2eabd5bd158a9cd8c89d45ef64b057___.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18032A5C8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingRefreshTa_ea_18032A5C8.c)
 */

__int64 Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::BootstrapSoftLandingIfNeeded(void)
{
  void *v0; // rdx
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer>::GetImpl'::`2'::impl);
  v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_cc2eabd5bd158a9cd8c89d45ef64b057___(v1, v0);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x35A,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
