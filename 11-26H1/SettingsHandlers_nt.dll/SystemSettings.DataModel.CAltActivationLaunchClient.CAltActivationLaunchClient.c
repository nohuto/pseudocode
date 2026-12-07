/*
 * XREFs of ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCAltActivationLaunchClient@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAltActivationLaunchClient@DataModel@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ?ExpandFileName@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=3
LPWSTR *__fastcall SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient(LPWSTR *this)
{
  __int64 v2; // rcx
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  DWORD v5; // [rsp+20h] [rbp-18h]
  LPCWSTR lpSrc; // [rsp+48h] [rbp+10h] BYREF

  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this + 27);
  *this = (LPWSTR)&SystemSettings::DataModel::CAltActivationLaunchClient::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = (LPWSTR)&SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = (LPWSTR)&SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = (LPWSTR)&SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = (LPWSTR)&SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = (LPWSTR)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27] = (LPWSTR)&SystemSettings::DataModel::CAltActivationLaunchClient::`vftable';
  this[31] = 0LL;
  lpSrc = 0LL;
  CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
    v2,
    L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC",
    L"AltActivationClient",
    &lpSrc,
    v5);
  CMiscHelpersT<CEmptyType>::ExpandFileName(lpSrc, this + 31);
  *((_BYTE *)this + 256) = 0;
  *((_DWORD *)this + 50) = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      (char *)Current + 40,
      (__int64)(this + 27));
  }
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&lpSrc);
  return this;
}
