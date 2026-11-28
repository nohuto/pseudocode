/*
 * XREFs of ??0CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002DD00
 * Callers:
 *     ??$Make@VCRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180027FF4 (--$Make@VCRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@$$V@Details@.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0?$atomic@_N@std@@QEAA@_N@Z @ 0x18002C66C (--0-$atomic@_N@std@@QEAA@_N@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002D040 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800419DC (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *__fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::CRestartWindowsAfterBrailleFodInstallSetting(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        __int64 a2)
{
  __int64 v3; // rcx

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    this,
    a2);
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_WORD *)this + 124) = 0;
  *((_BYTE *)this + 250) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_WORD *)this + 128) = 0;
  *((_DWORD *)this + 65) = -2147467259;
  *((_DWORD *)this + 66) = 1;
  std::atomic<bool>::atomic<bool>((_BYTE *)this + 268, 0);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
    v3,
    this);
  return this;
}
