/*
 * XREFs of ??0RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801F9B8C
 * Callers:
 *     ??$Make@VRadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801F913C (--$Make@VRadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@$$V@Detai.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002D040 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$atomic@J@std@@QEAA@J@Z @ 0x18004B788 (--0-$atomic@J@std@@QEAA@J@Z.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::RadialControllerCustomizedAppSetting(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        __int64 a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    this,
    a2);
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  std::wstring::wstring((_QWORD *)this + 34);
  *((_DWORD *)this + 76) = 0;
  *((_WORD *)this + 154) = 0;
  *((_QWORD *)this + 39) = 0LL;
  std::atomic<long>::atomic<long>((_DWORD *)this + 80, 3);
  *((_QWORD *)this + 41) = 0LL;
  result = this;
  *((_QWORD *)this + 42) = 0LL;
  return result;
}
