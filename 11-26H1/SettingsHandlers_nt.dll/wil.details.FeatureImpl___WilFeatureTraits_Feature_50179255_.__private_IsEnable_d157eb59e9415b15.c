/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenStatusSlot@Personalization@SystemSettings@@QEAA@XZ
 *     ?GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSettingsTileManager@lockframework@@@Z
 *     ?InitializeTileManager@LockScreenSingleton@Personalization@SystemSettings@@AEAAJXZ
 *     ?OnSingletonInit@LockScreenSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::ReportUsage(a1, v4 & 1, 3u);
  Feature_50179255__private_lastUsedTickCount = GetTickCount();
  return v2;
}
