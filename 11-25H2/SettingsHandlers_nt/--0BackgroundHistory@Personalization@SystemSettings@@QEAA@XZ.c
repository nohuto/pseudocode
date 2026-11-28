/*
 * XREFs of ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x180181EAC
 * Callers:
 *     ??$Make@VBackgroundHistory@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundHistory@Personalization@SystemSettings@@@12@XZ @ 0x180181E24 (--$Make@VBackgroundHistory@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800401F8 (-Register@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004634C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180060DDC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ @ 0x180183090 (-UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ??0CImageWithHistorySetting@@QEAA@XZ @ 0x18022DFA0 (--0CImageWithHistorySetting@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Personalization::BackgroundHistory *__fastcall SystemSettings::Personalization::BackgroundHistory::BackgroundHistory(
        SystemSettings::Personalization::BackgroundHistory *this)
{
  __int64 v2; // rcx

  CImageWithHistorySetting::CImageWithHistorySetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 28);
  *(_QWORD *)this = &SystemSettings::Personalization::BackgroundHistory::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 28) = &SystemSettings::Personalization::BackgroundHistory::`vftable';
  `eh vector constructor iterator'((char *)this + 256, 32LL, 5LL, (void (__fastcall *)(char *))std::wstring::wstring);
  SystemSettings::Personalization::BackgroundHistory::UpdateCacheHistoryList(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
    v2,
    (__int64)this + 224);
  return this;
}
