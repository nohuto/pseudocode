/*
 * XREFs of ?TryReadBool@KeyboardHosting@@YA?AV?$optional@_N@std@@PEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ?IsAppsUseLightTheme@TextUIThemeManager@KeyboardHosting@@SA_NXZ
 *     ?IsPreloadEnabledBySystem@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 *     ?OnTabTipRegistryChanged@TouchKeyboardExperienceManager2@@EEAAXXZ
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 *     ?ReadThemeBoolPair@TextUIThemeManager@KeyboardHosting@@CA?AV?$optional@UBoolPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@PEBG@Z
 *     ?UpdateEyeControlState@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateFullLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool *__fastcall KeyboardHosting::TryReadBool(bool *a1, HKEY a2, const WCHAR *a3, const WCHAR *a4)
{
  int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData[5]; // [rsp+44h] [rbp-14h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  pvData = 0;
  pcbData[0] = 4;
  if ( RegGetValueW(a2, a3, a4, 0x10u, 0LL, &pvData, pcbData) )
  {
    a1[1] = 0;
  }
  else
  {
    *a1 = pvData != 0;
    a1[1] = 1;
  }
  return a1;
}
