/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD368
 * Callers:
 *     ??0CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CEB34 (--0CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800D75A0 (-HandleNotification@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAXW4EATS.c)
 *     ?get_IsApplicable@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DDDA0 (-get_IsApplicable@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800D40AC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@AEA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D9B04 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@QEAAX_NW4ReportingKi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFTPT>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFTPT>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFTPT>::ReportUsage(
    (volatile signed __int32 *)a1,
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
    v6 = _InterlockedCompareExchange64(&Feature_MFTPT__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
