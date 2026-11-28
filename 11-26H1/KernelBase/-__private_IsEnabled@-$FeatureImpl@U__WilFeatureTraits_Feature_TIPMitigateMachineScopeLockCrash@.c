/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash@@@details@wil@@QEAA_NXZ @ 0x180178824
 * Callers:
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800D1B54 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHT.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DFA98 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180120834 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180176C70 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPMitigateMachineScopeL.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180178308 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash@@@detail.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash>::GetCachedFeatureEnabledState(
    a1,
    &v8);
  v2 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPMitigateMachineScopeLockCrash>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8 & 1,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_TIPMitigateMachineScopeLockCrash__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
