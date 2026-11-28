/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ @ 0x1800C8A40
 * Callers:
 *     ?GetValue@CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C4210 (-GetValue@CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable.c)
 *     ?GetValue@CFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800C42D0 (-GetValue@CFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C6DC0 (-SetValue@CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C6F60 (-SetValue@CFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?get_IsApplicable@CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C8D80 (-get_IsApplicable@CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C253C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C5EA8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::ReportUsage(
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
    v6 = _InterlockedCompareExchange64(&Feature_FindMyMouse_Prototype__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
