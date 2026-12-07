/*
 * XREFs of ??0MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VMultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z
 *     ?RefreshConfiguration@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ
 *     ?Register@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *__fastcall SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::MultiTaskingShowSnapGroupsInSwitchers(
        SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *this)
{
  __int64 v2; // rcx
  SystemSettings::MultiTasking::AeroSnapSingleton *v3; // rcx

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 26);
  *(_QWORD *)this = &SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::`vftable';
  wil::cloud_store::cloud_store((__int64)this + 240);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Register(
    v2,
    (__int64)this + 208);
  SystemSettings::MultiTasking::AeroSnapSingleton::RefreshConfiguration(v3);
  return this;
}
