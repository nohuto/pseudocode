/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness@@@details@wil@@QEAA_NXZ @ 0x180218F34
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18004EB44 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1802168CC (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180218AFC (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802159D0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RecoverStuckPresentation.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180216474 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness@@@detai.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness>::GetCachedFeatureEnabledState(
    a1,
    v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness>::ReportUsage(
    a1,
    v9[0] & 1,
    v3,
    v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_RecoverStuckPresentationReadiness__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
