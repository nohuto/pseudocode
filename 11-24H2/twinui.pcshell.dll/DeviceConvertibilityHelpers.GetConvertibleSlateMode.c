/*
 * XREFs of DeviceConvertibilityHelpers::GetConvertibleSlateMode
 * Callers:
 *     ?TranslateFallbackSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEBA?AW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@W4456789@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixCsmFallbackTranslation@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool *__fastcall DeviceConvertibilityHelpers::GetConvertibleSlateMode(bool *a1)
{
  bool v2; // zf
  int pvData; // [rsp+58h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::GetImpl'::`2'::impl);
  pvData = 0;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\PriorityControl",
         L"ConvertibleSlateMode",
         0x10u,
         0LL,
         &pvData,
         &pcbData) )
  {
    a1[1] = 0;
  }
  else
  {
    v2 = pvData == 0;
    a1[1] = 1;
    *a1 = !v2;
  }
  return a1;
}
