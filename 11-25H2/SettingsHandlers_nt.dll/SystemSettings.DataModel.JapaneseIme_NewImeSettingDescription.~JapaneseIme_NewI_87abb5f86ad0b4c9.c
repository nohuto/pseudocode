/*
 * XREFs of ??1JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ?Unregister@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::~JapaneseIme_NewImeSettingDescription(
        _RTL_CRITICAL_SECTION *this)
{
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)&this->LockCount = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this->OwningThread = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this->LockSemaphore = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this->SpinCount = (ULONG_PTR)&SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[5].OwningThread = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable';
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::Unregister(
    this,
    (RTL_SRWLOCK *)((unsigned __int64)&this[5].OwningThread & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
