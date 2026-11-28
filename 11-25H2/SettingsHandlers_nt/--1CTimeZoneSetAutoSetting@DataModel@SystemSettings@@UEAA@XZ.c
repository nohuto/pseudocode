/*
 * XREFs of ??1CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18014BAF0
 * Callers:
 *     ??_ECTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18014BCE0 (--_ECTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006D6CC (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18014BFC8 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::~CTimeZoneSetAutoSetting(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax

  this->Ptr = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = this + 26;
  this[26].Ptr = &SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::`vftable';
  this[30].Ptr = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  if ( LOBYTE(this[34].Ptr) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
      (__int64)&g_TimeZoneLogicSingleton,
      this + 30);
    Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
      (__int64)Current + 40,
      v2);
  }
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
