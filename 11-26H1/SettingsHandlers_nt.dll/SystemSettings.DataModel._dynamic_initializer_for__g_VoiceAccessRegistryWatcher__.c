/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_VoiceAccessRegistryWatcher__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_VoiceAccessRegistryWatcher__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)qword_1803A29E0);
  dword_1803A2AD0 = 7;
  qword_1803A29E0[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_1803A2AC8 = 0LL;
  byte_1803A2AD4 = 0;
  qword_1803A2AD8 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_VoiceAccessRegistryWatcher__);
}
