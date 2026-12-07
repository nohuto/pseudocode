/*
 * XREFs of ?IsAppsUseLightTheme@TextUIThemeManager@KeyboardHosting@@SA_NXZ
 * Callers:
 *     ?GetBorderColor@TextUIController@KeyboardHosting@@QEBAKAEBUTextUIViewInfo@2@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?TryReadBool@KeyboardHosting@@YA?AV?$optional@_N@std@@PEAUHKEY__@@PEBG1@Z
 */

char KeyboardHosting::TextUIThemeManager::IsAppsUseLightTheme(void)
{
  bool *v0; // rax
  bool v2; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v0 = KeyboardHosting::TryReadBool(
         &v2,
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
         L"AppsUseLightTheme");
  return !v0[1] || *v0;
}
