/*
 * XREFs of ??0CTimeZoneLogicSingleton@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__g_TimeZoneLogicSingleton__
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
CTimeZoneLogicSingleton *__fastcall CTimeZoneLogicSingleton::CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)g_TimeZoneLogicSingleton);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(qword_1803A7268);
  g_TimeZoneLogicSingleton[0] = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803A7268[0] = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *(_WORD *)&word_1803A7288 = 257;
  qword_1803A7390 = 0LL;
  qword_1803A7398 = 0LL;
  qword_1803A73A0 = 0LL;
  qword_1803A73A8 = 0LL;
  word_1803A73B0 = 0;
  InitializeCriticalSectionEx(&stru_1803A73B8, 0, 0);
  qword_1803A73E0 = 0LL;
  dword_1803A73E8 = 0;
  word_1803A728A[0] = 0;
  return (CTimeZoneLogicSingleton *)g_TimeZoneLogicSingleton;
}
