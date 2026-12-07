/*
 * XREFs of ?ReadThemeBoolPair@TextUIThemeManager@KeyboardHosting@@CA?AV?$optional@UBoolPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@PEBG@Z
 * Callers:
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?TryReadBool@KeyboardHosting@@YA?AV?$optional@_N@std@@PEAUHKEY__@@PEBG1@Z
 */

__int64 __fastcall KeyboardHosting::TextUIThemeManager::ReadThemeBoolPair(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  bool v5; // [rsp+40h] [rbp+18h] BYREF
  char v6; // [rsp+41h] [rbp+19h]

  v4 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  KeyboardHosting::TryReadBool(
    (bool *)&v4,
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
    L"HasBorder");
  KeyboardHosting::TryReadBool(
    &v5,
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
    L"HasBorder");
  if ( BYTE1(v4) && v6 )
  {
    BYTE1(v4) = v5;
    *(_WORD *)a1 = v4;
    *(_BYTE *)(a1 + 2) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 2) = 0;
  }
  return a1;
}
