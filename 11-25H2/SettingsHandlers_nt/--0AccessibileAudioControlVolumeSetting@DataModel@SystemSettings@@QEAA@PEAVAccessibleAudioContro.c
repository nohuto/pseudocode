/*
 * XREFs of ??0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@PEAVAccessibleAudioControlSettingState@12@@Z @ 0x18006AF98
 * Callers:
 *     ??$Make@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006A820 (--$Make@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsof.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800348F0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006B0D4 (--0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006CC84 (-Register@-$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataM.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *__fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::AccessibileAudioControlVolumeSetting(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        struct SystemSettings::DataModel::AccessibleAudioControlSettingState *a2)
{
  volatile int *v3; // rdx

  SystemSettings::DataModel::CDwordRangeSetting::CDwordRangeSetting(this);
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 29) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  *(_QWORD *)this = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable';
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::g_accessibleAudioControlState;
  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)&dword_18042DBCC, v3);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::Register((void *)(*((_QWORD *)this + 30) + 16LL));
  return this;
}
