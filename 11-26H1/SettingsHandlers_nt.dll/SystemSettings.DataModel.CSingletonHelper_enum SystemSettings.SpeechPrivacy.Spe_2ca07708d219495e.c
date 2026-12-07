/*
 * XREFs of ??0CNoCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z
 *     ??0CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapTabs@MultiTasking@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 */

_QWORD *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CNoCallback::CNoCallback(
        _QWORD *a1)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(a1);
  *a1 = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  return a1;
}
