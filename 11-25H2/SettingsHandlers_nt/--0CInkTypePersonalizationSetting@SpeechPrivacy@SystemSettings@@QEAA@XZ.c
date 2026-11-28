/*
 * XREFs of ??0CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x18012F428
 * Callers:
 *     ??$Make@VCInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@@12@XZ @ 0x18012F084 (--$Make@VCInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004634C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x1800974C0 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801304B4 (-Register@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Syste.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::CInkTypePersonalizationSetting(
        RTL_SRWLOCK *this)
{
  __int64 v2; // rcx
  HANDLE CurrentProcess; // rax
  WCHAR *FileNameW; // rax
  WCHAR ImageFileName[264]; // [rsp+30h] [rbp-228h] BYREF

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(&this[26].Ptr);
  this->Ptr = &SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::AccessibilityRegBoolSetting::`vftable';
  this[30].Ptr = L"InkingTypingPersonalization";
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::Register(
    v2,
    &this[26]);
  memset_0(&this[31], 0, 0x208uLL);
  memset_0(ImageFileName, 0, 0x208uLL);
  CurrentProcess = GetCurrentProcess();
  if ( K32GetProcessImageFileNameW(CurrentProcess, ImageFileName, 0x104u) )
  {
    FileNameW = PathFindFileNameW(ImageFileName);
    if ( FileNameW != ImageFileName )
      _o_wcscpy_s(&this[31], 260LL, FileNameW);
  }
  return this;
}
