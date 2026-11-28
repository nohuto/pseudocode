/*
 * XREFs of ??0MultiTaskingSnapTabs@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E20F8
 * Callers:
 *     ??$Make@VMultiTaskingSnapTabs@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingSnapTabs@MultiTasking@SystemSettings@@@12@XZ @ 0x1801DD35C (--$Make@VMultiTaskingSnapTabs@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B9E0 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNoCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180058B24 (--0CNoCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@.c)
 *     ?RefreshConfiguration@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ @ 0x1801E58E8 (-RefreshConfiguration@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801E5908 (-Register@-$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@Syst.c)
 */

SystemSettings::MultiTasking::MultiTaskingSnapTabs *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapTabs::MultiTaskingSnapTabs(
        SystemSettings::MultiTasking::MultiTaskingSnapTabs *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  SystemSettings::MultiTasking::AeroSnapSingleton *v4; // rcx

  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CNoCallback::CNoCallback(
    (_QWORD *)this + 26,
    v2);
  *(_QWORD *)this = &SystemSettings::MultiTasking::MultiTaskingSnapTabs::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Register(
    v3,
    (char *)this + 208);
  SystemSettings::MultiTasking::AeroSnapSingleton::RefreshConfiguration(v4);
  return this;
}
