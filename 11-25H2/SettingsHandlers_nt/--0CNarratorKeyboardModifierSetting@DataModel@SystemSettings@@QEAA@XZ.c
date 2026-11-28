/*
 * XREFs of ??0CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E00C4
 * Callers:
 *     ??$Make@VCNarratorKeyboardModifierSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorKeyboardModifierSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800DEE08 (--$Make@VCNarratorKeyboardModifierSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ?Register@?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E4D9C (-Register@-$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSetting.c)
 *     ??0CInBoxATRegListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EEE7C (--0CInBoxATRegListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CNarratorKeyboardModifierSetting *__fastcall SystemSettings::DataModel::CNarratorKeyboardModifierSetting::CNarratorKeyboardModifierSetting(
        SystemSettings::DataModel::CNarratorKeyboardModifierSetting *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  SystemSettings::DataModel::CInBoxATRegListSetting::CInBoxATRegListSetting((SystemSettings::DataModel::CNarratorKeyboardModifierSetting *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorKeyboardModifierSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>::CCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CNarratorKeyboardModifierSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::`vftable'{for `SystemSettings::DataModel::CInBoxATRegListSetting'};
  *((_BYTE *)this + 320) = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>::Register(
    v2,
    this);
  return this;
}
