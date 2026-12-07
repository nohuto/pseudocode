/*
 * XREFs of ??0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VTextInput_PreviewControl@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_PreviewControl@Personalization@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ
 */

// Hidden C++ exception states: #wind=5
LPVOID *__fastcall SystemSettings::Personalization::TextInput_PreviewControl::TextInput_PreviewControl(LPVOID *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  SystemSettings::Personalization *v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // r9d
  __int64 v7; // rdx
  SystemSettings::Personalization *v8; // rcx
  int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // r9d
  bool IsAppLightTheme; // al
  char *v13; // rdx
  char *v14; // rax

  SystemSettings::DataModel::CDataSetting::CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this + 26);
  this[26] = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this + 30);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this + 34);
  *this = &SystemSettings::Personalization::TextInput_PreviewControl::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26] = &SystemSettings::Personalization::TextInput_PreviewControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CNoCallback'};
  this[30] = &SystemSettings::Personalization::TextInput_PreviewControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CCallback'};
  this[34] = &SystemSettings::Personalization::TextInput_PreviewControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  *((_BYTE *)this + 442) = 0;
  this[56] = 0LL;
  this[57] = 0LL;
  *((_OWORD *)this + 29) = 0LL;
  this[60] = 0LL;
  this[61] = (LPVOID)7;
  *((_WORD *)this + 232) = 0;
  this[62] = 0LL;
  this[63] = 0LL;
  this[64] = 0LL;
  SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(this + 56);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    (char *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
    (__int64)(this + 26));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
    v2,
    (__int64)(this + 30));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    (char *)&SystemSettings::Personalization::g_ColorSingleton,
    (__int64)(this + 34));
  if ( byte_1804201DC )
  {
    v9 = *(_DWORD *)std::optional<unsigned long>::value((__int64)&dword_1804201D8);
  }
  else
  {
    v9 = !SystemSettings::Personalization::IsAppLightTheme(v4, v3, v5, v6);
  }
  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v8, v7, v10, v11);
  v13 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( !IsAppLightTheme )
  {
    v13 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  }
  v14 = &v13[144 * v9];
  *((_OWORD *)this + 19) = *(_OWORD *)v14;
  *((_OWORD *)this + 20) = *((_OWORD *)v14 + 1);
  *((_OWORD *)this + 21) = *((_OWORD *)v14 + 2);
  *((_OWORD *)this + 22) = *((_OWORD *)v14 + 3);
  *((_OWORD *)this + 23) = *((_OWORD *)v14 + 4);
  *((_OWORD *)this + 24) = *((_OWORD *)v14 + 5);
  *((_OWORD *)this + 25) = *((_OWORD *)v14 + 6);
  *((_OWORD *)this + 26) = *((_OWORD *)v14 + 7);
  *((_OWORD *)this + 27) = *((_OWORD *)v14 + 8);
  return this;
}
