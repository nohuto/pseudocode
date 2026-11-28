/*
 * XREFs of ??0TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@QEAA@XZ @ 0x1801E3DD4
 * Callers:
 *     ??$Make@VTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@@12@XZ @ 0x1801E2CB4 (--$Make@VTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@$$V@Details@WRL@Mi.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18003F62C (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800401F8 (-Register@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004634C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1800598CC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180097598 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801EA37C (-Register@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettin.c)
 */

// Hidden C++ exception states: #wind=5
LPVOID *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::TextInput_CustomTheme_PreviewControl(
        LPVOID *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  SystemSettings::DataModel::CDataSetting::CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this + 26);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this + 30);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this + 34);
  *this = &SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26] = &SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::CCallback'};
  this[30] = &SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CCallback'};
  this[34] = &SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  this[38] = 0LL;
  this[39] = 0LL;
  *((_OWORD *)this + 20) = 0LL;
  this[42] = 0LL;
  this[43] = (LPVOID)7;
  *((_WORD *)this + 160) = 0;
  this[44] = 0LL;
  this[45] = 0LL;
  this[46] = 0LL;
  SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(this + 38);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Register(
    v2,
    this + 26);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
    v3,
    (__int64)(this + 30));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    (char *)&SystemSettings::Personalization::g_ColorSingleton,
    (__int64)(this + 34));
  return this;
}
