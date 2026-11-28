/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NXZ @ 0x18002B034
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180020FA0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x180021880 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ @ 0x180027EC0 (-_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ.c)
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x1800285C8 (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18001DE98 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@detail.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180023A68 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAAX_NW4R.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_TabsvcLockDelay__private_lastUsedTickCount = GetTickCount();
  return v2;
}
