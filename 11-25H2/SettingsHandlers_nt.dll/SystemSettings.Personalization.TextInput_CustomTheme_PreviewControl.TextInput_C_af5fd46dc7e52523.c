/*
 * XREFs of ??0TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Register@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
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
    (__int64)(this + 26));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
    v3,
    (__int64)(this + 30));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    (char *)&SystemSettings::Personalization::g_ColorSingleton,
    (__int64)(this + 34));
  return this;
}
