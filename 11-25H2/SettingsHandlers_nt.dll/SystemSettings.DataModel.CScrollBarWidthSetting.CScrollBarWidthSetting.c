/*
 * XREFs of ??0CScrollBarWidthSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCScrollBarWidthSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCScrollBarWidthSetting@DataModel@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NXZ
 *     ?_GetCurrentScrollBarWidth@CScrollBarWidthSetting@DataModel@SystemSettings@@CAKXZ
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CScrollBarWidthSetting *__fastcall SystemSettings::DataModel::CScrollBarWidthSetting::CScrollBarWidthSetting(
        SystemSettings::DataModel::CScrollBarWidthSetting *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CScrollBarWidthSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 54) = 17;
  *((_DWORD *)this + 55) = 17;
  *((_BYTE *)this + 224) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_43350701>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_43350701>::GetImpl'::`2'::impl) )
  {
    _InterlockedExchange(
      (volatile __int32 *)this + 54,
      SystemSettings::DataModel::CScrollBarWidthSetting::_GetCurrentScrollBarWidth());
    _InterlockedExchange((volatile __int32 *)this + 55, *((_DWORD *)this + 54));
  }
  return this;
}
