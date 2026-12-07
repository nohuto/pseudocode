/*
 * XREFs of ??1CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ?GetInstance@AccessibilitySettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::~CAutoHideConsciousScrollBarsSetting(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this)
{
  unsigned __int64 v2; // rbx
  struct SystemSettings::DataModel::AccessibilitySettingsSingletonHelper *Instance; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (unsigned __int64)this + 232;
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::`vftable';
  Instance = SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
    (__int64)Instance,
    (RTL_SRWLOCK *)(v2 & -(__int64)(this != 0LL)));
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>(this);
}
