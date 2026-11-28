/*
 * XREFs of ??0LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801AC40C
 * Callers:
 *     ??$Make@VLockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@@12@XZ @ 0x1801A2200 (--$Make@VLockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@$$V@Details@WRL.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004634C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076C18 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A000C (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801BA190 (-GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801C9E2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4R.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801FDEEC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::LockScreenWidgetsRecommendationsEnabled(
        RTL_SRWLOCK *this)
{
  char *Instance; // rax
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v3; // rbx

  SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(&this[26].Ptr);
  this->Ptr = &SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::`vftable';
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
  Instance = (char *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    Instance,
    (__int64)&this[26]);
  v3 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  *((_BYTE *)v3 + 237) = SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::GetValue((SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *)this);
  return this;
}
