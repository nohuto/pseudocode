/*
 * XREFs of _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&g_ExtendedChangeNotificationSingleton);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(qword_1803AAE78);
  g_ExtendedChangeNotificationSingleton = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803AAE78[0] = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  dword_1803AAE98 = 0;
  dword_1803AAD98 = 4;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__);
}
