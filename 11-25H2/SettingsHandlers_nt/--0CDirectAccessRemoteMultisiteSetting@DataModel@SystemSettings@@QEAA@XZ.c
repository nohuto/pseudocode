/*
 * XREFs of ??0CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010D258
 * Callers:
 *     ??$Make@VCDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@@12@XZ @ 0x18010CF6C (--$Make@VCDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ??$Make@VCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@@12@XZ @ 0x18010D160 (--$Make@VCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004634C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 */

SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *__fastcall SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::CDirectAccessRemoteMultisiteSetting(
        SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *this)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this);
  *((_BYTE *)this + 32) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::`vftable';
  return this;
}
