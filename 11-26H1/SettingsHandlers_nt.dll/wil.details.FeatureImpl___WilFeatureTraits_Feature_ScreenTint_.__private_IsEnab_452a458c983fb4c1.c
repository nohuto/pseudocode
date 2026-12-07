/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z
 *     ?Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?ScreenTintSettingsChanged@@YAJXZ
 *     ?ScreenTintSetTransferStateActive@@YAJ_N@Z
 *     ?ScreenTintSetTransferStateIntensity@@YAJI@Z
 *     ?ScreenTintSetTransferStateTintType@@YAJI@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 *     _anonymous_namespace_::GetNameOfInboxAT
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::ReportUsage(a1, v4 & 1, 3u);
  Feature_ScreenTint__private_lastUsedTickCount = GetTickCount();
  return v2;
}
