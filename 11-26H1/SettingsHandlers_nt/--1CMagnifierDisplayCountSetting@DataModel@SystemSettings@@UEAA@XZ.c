/*
 * XREFs of ??1CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180079030
 * Callers:
 *     ??_GCMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079820 (--_GCMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180066EE8 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierDisplayCountSetting::~CMagnifierDisplayCountSetting(
        SystemSettings::DataModel::CMagnifierDisplayCountSetting *this)
{
  unsigned __int64 v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CMagnifierDisplayCountSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CMagnifierDisplayCountSetting::`vftable'{for `SystemSettings::DataModel::CInBoxATRegDwordRangeSetting'};
  v2 = (unsigned __int64)this + 248;
  *(_QWORD *)v2 = &SystemSettings::DataModel::CMagnifierDisplayCountSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    (__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    (RTL_SRWLOCK *)(v2 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::~CInBoxATRegDwordRangeSetting(this);
}
