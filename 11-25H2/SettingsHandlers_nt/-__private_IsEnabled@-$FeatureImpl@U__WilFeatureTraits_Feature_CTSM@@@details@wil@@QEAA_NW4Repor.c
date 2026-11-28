/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800BD820
 * Callers:
 *     SystemSettings::DataModel::GetMagnifierContrastTheme @ 0x1800B9440 (SystemSettings--DataModel--GetMagnifierContrastTheme.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetThemeByUnexpandedId @ 0x1800B9A7C (SystemSettings--DataModel--_anonymous_namespace_--GetThemeByUnexpandedId.c)
 *     ?GetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800B9F70 (-GetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BA030 (-GetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::LoadSchemeName @ 0x1800BADEC (SystemSettings--DataModel--_anonymous_namespace_--LoadSchemeName.c)
 *     SystemSettings::DataModel::PublishMagnifierContrastScheme @ 0x1800BB264 (SystemSettings--DataModel--PublishMagnifierContrastScheme.c)
 *     ?SetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BC1D0 (-SetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800BC2A0 (-SetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetDisplayTheme@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@AEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x1800BCC44 (-_GetDisplayTheme@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@AEAAJPEAPEAVCHighCont.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B8CCC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@AEAA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BB810 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAAX_NW4ReportingKin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::ReportUsage(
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
    v5 = _InterlockedCompareExchange64(&Feature_CTSM__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
