/*
 * XREFs of ??0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x1800632A0
 * Callers:
 *     ??$Make@VCHighContrastTheme@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastTheme@DataModel@SystemSettings@@@12@XZ @ 0x180062AE0 (--$Make@VCHighContrastTheme@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002D040 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CHighContrastTheme::CHighContrastTheme(RTL_SRWLOCK *this)
{
  __int64 v2; // rdx
  int *v3; // rsi
  DWORD *v4; // rbx
  __int64 v5; // rbp
  DWORD SysColor; // eax

  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    &this[27].Ptr,
    v2);
  this->Ptr = &SystemSettings::DataModel::CHighContrastTheme::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27].Ptr = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  LODWORD(this[31].Ptr) = 0;
  this[32].Ptr = 0LL;
  this[33].Ptr = 0LL;
  this[34].Ptr = 0LL;
  LODWORD(this[43].Ptr) = 0;
  InitializeSRWLock(this + 44);
  LODWORD(this[45].Ptr) = 7;
  this[46].Ptr = 0LL;
  this[47].Ptr = 0LL;
  this[11].Ptr = &this[45];
  v3 = (int *)&unk_1802C0248;
  v4 = (DWORD *)&this[35];
  v5 = 8LL;
  do
  {
    SysColor = GetSysColor(*v3);
    v4[1] = SysColor;
    *v4 = SysColor;
    v3 += 4;
    v4 += 2;
    --v5;
  }
  while ( v5 );
  return this;
}
