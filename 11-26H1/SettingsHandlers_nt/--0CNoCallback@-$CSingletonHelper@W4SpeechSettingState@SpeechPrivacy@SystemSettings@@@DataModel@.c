/*
 * XREFs of ??0CNoCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180058B24
 * Callers:
 *     ??0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x180058B4C (--0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VColorFilteringSetti.c)
 *     ??0CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x1800CCEE0 (--0CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapTabs@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E20F8 (--0MultiTaskingSnapTabs@MultiTasking@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 */

_QWORD *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CNoCallback::CNoCallback(
        _QWORD *a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    a1,
    a2);
  *a1 = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  return a1;
}
