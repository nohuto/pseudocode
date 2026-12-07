/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ??0LightDismissWatcher@@QEAA@V?$function@$$A6A_NI@Z@std@@@Z
 *     ??0Notification@LightDismissWatcher@@QEAA@U?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 *     ??0Registration@LightDismissWatcher@@QEAA@XZ
 *     ?OnMultitaskingViewVisibilityChanged@GamingPosturePositioner@@AEAAJW4MULTITASKING_VIEW_TYPES@@@Z
 *     ?StopWatchingLightDismisses@UnderlayInstance@@AEAAXXZ
 *     ?UpdateFallbackForeground@GamingPosturePositioner@@AEAAX_N@Z
 *     UnderlayInstance::HandleLightDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::OnLightDismissRequested$_ResumeCoro$1
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::ReportUsage(a1, v8[0] & 1, 0, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
    {
      break;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_61200223__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
