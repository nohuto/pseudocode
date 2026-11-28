/*
 * XREFs of ??0CVoiceTypingBooleanSetting@Speech@SystemSettings@@QEAA@XZ @ 0x180127EFC
 * Callers:
 *     ??$Make@VCVoiceTypingBooleanSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVoiceTypingBooleanSetting@Speech@SystemSettings@@@12@XZ @ 0x180126154 (--$Make@VCVoiceTypingBooleanSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??0CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@QEAA@XZ @ 0x180127F64 (--0CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076C18 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::Speech::CVoiceTypingBooleanSetting::CVoiceTypingBooleanSetting(
        RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(this);
  this->Ptr = &SystemSettings::Speech::CVoiceTypingBooleanSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[26].Ptr = 0LL;
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
