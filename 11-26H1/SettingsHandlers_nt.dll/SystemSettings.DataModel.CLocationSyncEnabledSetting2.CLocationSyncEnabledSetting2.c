/*
 * XREFs of ??0CLocationSyncEnabledSetting2@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCLocationSyncEnabledSetting2@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLocationSyncEnabledSetting2@DataModel@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ?GetInstance@LocationSyncEnabledSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

SystemSettings::DataModel::CLocationSyncEnabledSetting2 *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::CLocationSyncEnabledSetting2(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this)
{
  char *Instance; // rax

  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 26);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 30);
  *(_QWORD *)this = &SystemSettings::DataModel::CLocationSyncEnabledSetting2::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::MultiTasking::MultiTaskingSgUpdate::`vftable';
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CLocationSyncEnabledSetting2::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  *((_BYTE *)this + 272) = 0;
  Instance = (char *)SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    Instance,
    (__int64)this + 240);
  return this;
}
