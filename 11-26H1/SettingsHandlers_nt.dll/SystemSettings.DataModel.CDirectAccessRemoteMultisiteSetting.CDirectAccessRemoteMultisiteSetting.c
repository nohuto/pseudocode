/*
 * XREFs of ??0CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 */

SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *__fastcall SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::CDirectAccessRemoteMultisiteSetting(
        SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *this)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this);
  *((_BYTE *)this + 32) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::`vftable';
  return this;
}
