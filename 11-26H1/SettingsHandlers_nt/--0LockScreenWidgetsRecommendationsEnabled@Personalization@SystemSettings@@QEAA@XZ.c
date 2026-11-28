/*
 * XREFs of ??0LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801548AC
 * Callers:
 *     ??$Make@VLockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@@12@XZ @ 0x18014B860 (--$Make@VLockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@$$V@Details@WRL.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002DCA0 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x180161080 (-GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *__fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::LockScreenWidgetsRecommendationsEnabled(
        SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *this)
{
  __int64 v2; // rdx
  char *Instance; // rax
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v4; // rbx

  SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    (_QWORD *)this + 26,
    v2);
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::`vftable';
  Instance = (char *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    Instance,
    (__int64)this + 208);
  v4 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  *((_BYTE *)v4 + 237) = SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::GetValue(this);
  return this;
}
