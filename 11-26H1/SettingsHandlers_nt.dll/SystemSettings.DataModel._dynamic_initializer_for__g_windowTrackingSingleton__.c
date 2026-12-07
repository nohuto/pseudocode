/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_windowTrackingSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_windowTrackingSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)SystemSettings::DataModel::g_windowTrackingSingleton);
  SystemSettings::DataModel::g_windowTrackingSingleton[0] = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_windowTrackingSingleton__);
}
