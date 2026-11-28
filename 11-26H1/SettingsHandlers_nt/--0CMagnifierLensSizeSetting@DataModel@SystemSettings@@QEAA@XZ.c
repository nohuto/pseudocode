/*
 * XREFs of ??0CMagnifierLensSizeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800786F0
 * Callers:
 *     ??$Make@VCMagnifierLensSizeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierLensSizeSetting@DataModel@SystemSettings@@@12@XZ @ 0x180076064 (--$Make@VCMagnifierLensSizeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CSettingBase@DataModel@SystemSettings@@IEAA@XZ @ 0x18001FA50 (--0CSettingBase@DataModel@SystemSettings@@IEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::CMagnifierLensSizeSetting(
        RTL_SRWLOCK *this)
{
  __int64 v2; // rdx

  SystemSettings::DataModel::CSettingBase::CSettingBase(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    &this[20].Ptr,
    v2);
  this->Ptr = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CSettingBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[20].Ptr = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable';
  LODWORD(this[24].Ptr) = 10;
  HIDWORD(this[24].Ptr) = 10;
  LOWORD(this[25].Ptr) = 0;
  return this;
}
