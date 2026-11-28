/*
 * XREFs of ??0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ @ 0x180215BD0
 * Callers:
 *     ??$Make@VCInputTouchPadSetScrollDirection@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadSetScrollDirection@Input@SystemSettings@@@12@XZ @ 0x1802144B4 (--$Make@VCInputTouchPadSetScrollDirection@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 * Callees:
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180041DA8 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004634C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180060DDC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076BB8 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180212B88 (-Register@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSett.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Input::CInputTouchPadSetScrollDirection *__fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::CInputTouchPadSetScrollDirection(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this)
{
  __int64 v2; // rcx
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx

  SystemSettings::DataModel::CListSetting::CListSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 26);
  *(_QWORD *)this = &SystemSettings::Input::CInputTouchPadSetScrollDirection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Input::CInputTouchPadSetScrollDirection::`vftable';
  `eh vector constructor iterator'(
    (char *)this + 240,
    24LL,
    2LL,
    (void (__fastcall *)(char *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::FEED_LIST_APP_INFO);
  *((_BYTE *)this + 288) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Register(
    v2,
    (__int64)this + 208);
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v3);
  return this;
}
