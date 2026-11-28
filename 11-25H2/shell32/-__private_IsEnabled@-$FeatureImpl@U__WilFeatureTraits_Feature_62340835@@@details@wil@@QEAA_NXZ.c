/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAA_NXZ @ 0x18045FE0C
 * Callers:
 *     _lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator() @ 0x18045BF90 (_lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_--operator().c)
 *     _lambda_751c8a22ca5902fe398ed39436f73686_::operator() @ 0x18045C3F4 (_lambda_751c8a22ca5902fe398ed39436f73686_--operator().c)
 *     ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x18045DE28 (-InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?evaluate@_tip_DiscImageMountTipTest@@QEAAXXZ @ 0x18045FF74 (-evaluate@_tip_DiscImageMountTipTest@@QEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18045D02C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18045F588 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62340835>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62340835>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62340835>::ReportUsage((volatile signed __int32 *)a1, v7[0] & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_62340835__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
