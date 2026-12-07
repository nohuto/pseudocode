/*
 * XREFs of ??0CMagnifierSpeedSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCMagnifierSpeedSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierSpeedSetting@DataModel@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CMagnifierSpeedSetting *__fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::CMagnifierSpeedSetting(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this)
{
  SystemSettings::DataModel::CDwordRangeSetting::CDwordRangeSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 26);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  *((_QWORD *)this + 34) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 37) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  *(_QWORD *)this = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::CCallback'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  *((_QWORD *)this + 34) = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::CCallback'};
  *((_BYTE *)this + 308) = 0;
  *((_QWORD *)this + 39) = 0LL;
  *((_BYTE *)this + 320) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    (char *)&SystemSettings::DataModel::g_magnifierVoicesSingleton,
    (__int64)this + 240);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    *((_DWORD *)this + 76) = 10;
  }
  return this;
}
