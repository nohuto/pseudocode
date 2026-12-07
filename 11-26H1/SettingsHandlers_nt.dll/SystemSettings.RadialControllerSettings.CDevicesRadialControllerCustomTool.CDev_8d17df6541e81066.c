/*
 * XREFs of ??0CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@12@XZ
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

// Hidden C++ exception states: #wind=3
HSTRING *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::CDevicesRadialControllerCustomTool(
        HSTRING *this)
{
  __int64 size_of; // rax
  HSTRING v3; // rax
  char *Instance; // rax

  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)this);
  *this = (HSTRING)&SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = (HSTRING)&SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = (HSTRING)&SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = (HSTRING)&SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = (HSTRING)&SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = (HSTRING)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 54) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this + 28);
  *this = (HSTRING)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = (HSTRING)&SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = (HSTRING)&SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = (HSTRING)&SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = (HSTRING)&SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = (HSTRING)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[28] = (HSTRING)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::`vftable';
  *((_BYTE *)this + 256) = 0;
  this[33] = 0LL;
  *((_DWORD *)this + 68) = -1;
  this[35] = 0LL;
  this[36] = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v3 = (HSTRING)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *(_QWORD *)v3 = v3;
  *((_QWORD *)v3 + 1) = v3;
  *((_QWORD *)v3 + 2) = v3;
  *((_WORD *)v3 + 12) = 257;
  this[35] = v3;
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const wchar_t *)"na",
    89,
    "Register");
  Instance = (char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    Instance,
    (__int64)(this + 28));
  Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(this + 33, (const unsigned __int16 **)&off_1802C8470);
  return this;
}
