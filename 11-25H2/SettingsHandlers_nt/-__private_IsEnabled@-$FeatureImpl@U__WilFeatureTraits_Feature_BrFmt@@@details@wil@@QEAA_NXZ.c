/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BrFmt@@@details@wil@@QEAA_NXZ @ 0x180092960
 * Callers:
 *     ??0CBrailleTextFormattingSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180076AA0 (--0CBrailleTextFormattingSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??1CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180078648 (--1CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     ?HandleNotification@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180082590 (-HandleNotification@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAAXAEAUBraille.c)
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x18008BD50 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 *     ?get_IsApplicable@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180093970 (-get_IsApplicable@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BrFmt@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18007C2F0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BrFmt@@@details@wil@@AEA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrFmt@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18008D9C0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrFmt@@@details@wil@@QEAAX_NW4ReportingKi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrFmt>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrFmt>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrFmt>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    3u,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_BrFmt__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
