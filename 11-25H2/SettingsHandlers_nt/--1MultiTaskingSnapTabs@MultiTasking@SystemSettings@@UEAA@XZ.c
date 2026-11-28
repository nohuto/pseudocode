/*
 * XREFs of ??1MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAA@XZ @ 0x18023B0A0
 * Callers:
 *     ??_GMultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x18023BFB0 (--_GMultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18023F44C (-Unregister@-$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@Sy.c)
 */

void __fastcall SystemSettings::MultiTasking::MultiTaskingSnapTabs::~MultiTaskingSnapTabs(
        SystemSettings::MultiTasking::MultiTaskingSnapTabs *this)
{
  *(_QWORD *)this = &SystemSettings::MultiTasking::MultiTaskingSnapTabs::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Unregister(
    this,
    ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
