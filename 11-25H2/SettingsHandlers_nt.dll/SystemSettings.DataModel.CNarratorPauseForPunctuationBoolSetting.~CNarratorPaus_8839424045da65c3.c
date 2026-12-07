/*
 * XREFs of ??1CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GCNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ?Unregister@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::~CNarratorPauseForPunctuationBoolSetting(
        _RTL_CRITICAL_SECTION *this)
{
  RTL_SRWLOCK *p_SpinCount; // rsi
  unsigned __int64 v3; // rbx

  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::CCallback'};
  p_SpinCount = (RTL_SRWLOCK *)&this->SpinCount;
  this->SpinCount = (ULONG_PTR)&SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)&this[1].LockCount = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[1].OwningThread = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[1].LockSemaphore = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[1].SpinCount = (ULONG_PTR)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[6].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  v3 = (unsigned __int64)&this[7];
  this[7].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Unregister(
    this,
    (RTL_SRWLOCK *)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
    (__int64)&SystemSettings::DataModel::g_narratorVoicesSingleton,
    (RTL_SRWLOCK *)(v3 & -(__int64)(this != 0LL)));
  SystemSettings::DataModel::CInBoxATBoolStateSetting::~CInBoxATBoolStateSetting(p_SpinCount);
}
