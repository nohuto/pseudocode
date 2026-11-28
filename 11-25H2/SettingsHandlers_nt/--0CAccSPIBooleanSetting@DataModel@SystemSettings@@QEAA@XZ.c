/*
 * XREFs of ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EEC9C
 * Callers:
 *     ??0CMouseKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BF76C (--0CMouseKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CFilterKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C98C8 (--0CFilterKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardAidBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C9970 (--0CKeyboardAidBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004634C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180059618 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A000C (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::CAccSPIBooleanSetting(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(&this[26].Ptr);
  this->Ptr = &SystemSettings::DataModel::CAccSPIBooleanSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::PenSettings::CDevicesPenEnableRipple::`vftable';
  *(_OWORD *)&this[30].Ptr = 0LL;
  *(_OWORD *)&this[32].Ptr = 0LL;
  *(_OWORD *)&this[34].Ptr = 0LL;
  this[36].Ptr = 0LL;
  LODWORD(this[37].Ptr) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    (char *)&SystemSettings::DataModel::AccRefreshSingleton::s_instance,
    (__int64)&this[26]);
  return this;
}
