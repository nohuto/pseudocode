/*
 * XREFs of ?TranslateFallbackSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEBA?AW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@W4456789@@Z
 * Callers:
 *     ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 *     ?CalculateEffectiveSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEBA?AW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@PEAW4TapInvokeSettingSource@56789@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixCsmFallbackTranslation@@@details@wil@@QEAA_NXZ
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 *     DeviceConvertibilityHelpers::GetConvertibleSlateMode
 */

__int64 __fastcall SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::TranslateFallbackSetting(
        __int64 a1,
        unsigned int a2)
{
  bool v5; // [rsp+40h] [rbp+18h] BYREF
  char v6; // [rsp+41h] [rbp+19h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::GetImpl'::`2'::impl) )
  {
    if ( a2 == 1 && *(_DWORD *)(a1 + 96) == 2 )
    {
      DeviceConvertibilityHelpers::GetConvertibleSlateMode(&v5);
      if ( !v6 || !*(_BYTE *)std::optional<bool>::value((__int64)&v5) )
      {
        return 2LL;
      }
    }
  }
  else if ( a2 == 1 && *(_DWORD *)(a1 + 96) == 2 )
  {
    return 2;
  }
  return a2;
}
