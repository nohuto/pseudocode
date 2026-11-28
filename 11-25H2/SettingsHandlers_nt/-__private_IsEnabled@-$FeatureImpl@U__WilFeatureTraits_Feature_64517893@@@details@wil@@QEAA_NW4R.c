/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801CA25C
 * Callers:
 *     ?IsSettingListCreated@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801BF69C (-IsSettingListCreated@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801B59F8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801C4FC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_64517893>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64517893>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64517893>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    0,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_64517893__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
