/*
 * XREFs of _anonymous_namespace_::GetBrailleFodFriendlyErrorResourceId
 * Callers:
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 *     ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _anonymous_namespace_::IsBrailleFodConnectivityError
 */

const wchar_t *__fastcall anonymous_namespace_::GetBrailleFodFriendlyErrorResourceId(int a1)
{
  bool IsBrailleFodConnectivityError; // al
  const wchar_t *v3; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
  IsBrailleFodConnectivityError = anonymous_namespace_::IsBrailleFodConnectivityError(a1);
  v3 = L"SystemSettings_Accessibility_Braille_FodInstallFailed_Connectivity";
  if ( !IsBrailleFodConnectivityError )
  {
    return L"SystemSettings_Accessibility_Braille_FodInstallFailed_Compatibility";
  }
  return v3;
}
