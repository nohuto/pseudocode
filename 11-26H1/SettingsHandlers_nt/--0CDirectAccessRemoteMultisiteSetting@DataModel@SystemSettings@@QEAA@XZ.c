/*
 * XREFs of ??0CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B3080
 * Callers:
 *     ??$Make@VCDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800B2D7C (--$Make@VCDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ??$Make@VCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800B2F80 (--$Make@VCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 */

SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *__fastcall SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::CDirectAccessRemoteMultisiteSetting(
        SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *this,
        __int64 a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    this,
    a2);
  *((_BYTE *)this + 32) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::`vftable';
  return this;
}
