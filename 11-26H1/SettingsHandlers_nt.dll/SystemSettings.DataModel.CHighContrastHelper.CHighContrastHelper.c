/*
 * XREFs of ??0CHighContrastHelper@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__
 * Callees:
 *     ??0?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void *__fastcall SystemSettings::DataModel::CHighContrastHelper::CHighContrastHelper(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(qword_1803A3028);
  qword_1803A2F40 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_1803A3028[0] = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  dword_1803A3048 = 0;
  word_1803A304C = 0;
  xmmword_1803A3050 = 0LL;
  *(_OWORD *)&xmmword_1803A3060 = 0LL;
  qword_1803A3070 = 0LL;
  qword_1803A3078 = 0LL;
  qword_1803A3080 = 0LL;
  qword_1803A3088 = 0LL;
  qword_1803A3090 = 0LL;
  qword_1803A3098 = 0LL;
  qword_1803A30A0 = 0LL;
  qword_1803A30A8 = 0LL;
  InitializeSRWLock(&stru_1803A30B0);
  dword_1803A2F48 = 2;
  return &qword_1803A2F40;
}
