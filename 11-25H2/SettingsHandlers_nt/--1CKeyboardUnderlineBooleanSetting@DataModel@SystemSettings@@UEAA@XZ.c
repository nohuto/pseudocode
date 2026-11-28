/*
 * XREFs of ??1CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C9D40
 * Callers:
 *     ??_GCKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800CA090 (--_GCKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006D6CC (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?GetInstance@KeyboardSettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800CA808 (-GetInstance@KeyboardSettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting::~CKeyboardUnderlineBooleanSetting(
        SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting *this)
{
  unsigned __int64 v2; // rbx
  struct SystemSettings::DataModel::KeyboardSettingsSingletonHelper *Instance; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (unsigned __int64)this + 208;
  *((_QWORD *)this + 26) = &SystemSettings::PenSettings::CDevicesPenEnableRipple::`vftable';
  Instance = SystemSettings::DataModel::KeyboardSettingsSingletonHelper::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
    (__int64)Instance,
    (RTL_SRWLOCK *)(v2 & -(__int64)(this != 0LL)));
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
