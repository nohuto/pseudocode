/*
 * XREFs of ??0CBrailleTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180076A24
 * Callers:
 *     ??0CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18007637C (--0CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800767C8 (--0CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004634C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076BB8 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleTableTypeSetting *__fastcall SystemSettings::Accessibility::CBrailleTableTypeSetting::CBrailleTableTypeSetting(
        SystemSettings::Accessibility::CBrailleTableTypeSetting *this)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this);
  SystemSettings::DataModel::CListSetting::CListSetting((SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::Accessibility::CBrailleTableTypeSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleTableTypeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
