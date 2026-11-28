/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAA_NXZ @ 0x180092644
 * Callers:
 *     ??0CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800765E4 (--0CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??1CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180078300 (--1CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@MEAA_NXZ @ 0x180081730 (-GetValue@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@MEAA_NXZ.c)
 *     ?HandleNotification@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180082480 (-HandleNotification@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSe.c)
 *     ?SetValue@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@MEAAJ_N@Z @ 0x18008F850 (-SetValue@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@MEAAJ_N@Z.c)
 *     ?get_IsApplicable@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180093810 (-get_IsApplicable@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18007BF50 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18008D75C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_64630112>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64630112>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64630112>::ReportUsage(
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
    v6 = _InterlockedCompareExchange64(&Feature_64630112__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
