/*
 * XREFs of ??0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CA0E8
 * Callers:
 *     ??$Make@VCKeyboardSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeyboardSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C9FC8 (--$Make@VCKeyboardSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCK.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002D0C0 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800CA8A4 (-Register@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@Q.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CKeyboardSetting *__fastcall SystemSettings::DataModel::CKeyboardSetting::CKeyboardSetting(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    (_QWORD *)this + 26,
    v2);
  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CKeyboardSetting::`vftable';
  *((_WORD *)this + 120) = 0;
  *((_BYTE *)this + 242) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::Register(
    v3,
    (char *)this + 208);
  return this;
}
