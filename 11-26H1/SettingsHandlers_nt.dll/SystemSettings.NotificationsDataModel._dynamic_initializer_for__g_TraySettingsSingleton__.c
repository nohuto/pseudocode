/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$atomic@_N@std@@QEAA@_N@Z
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton);
  qword_1803A6A18 = 0LL;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = &SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  byte_1803A6A20 = 0;
  std::atomic<bool>::atomic<bool>(byte_1803A6A21, 0);
  dword_1803A6938 = 2;
  qword_1803A6A28 = 0LL;
  qword_1803A6A30 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__);
}
