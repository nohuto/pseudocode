/*
 * XREFs of ??0CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@QEAA@XZ @ 0x1801B6870
 * Callers:
 *     ??$Make@VCInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@@12@XZ @ 0x1801B61B0 (--$Make@VCInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@$$V@Details@WRL@Microso.c)
 *     ??$Make@VCInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@@12@XZ @ 0x1801B6290 (--$Make@VCInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@$$V@Details@WRL@Microsoft.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002DC40 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801B7250 (-Register@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSett.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801C5980 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Input::CInputTouchPadAdvancedGestureHandler *__fastcall SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::CInputTouchPadAdvancedGestureHandler(
        SystemSettings::Input::CInputTouchPadAdvancedGestureHandler *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx

  SystemSettings::DataModel::CListSetting::CListSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    (_QWORD *)this + 26,
    v2);
  *(_QWORD *)this = &SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  *((_BYTE *)this + 240) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Register(
    v3,
    (char *)this + 208);
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v4);
  return this;
}
