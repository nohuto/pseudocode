/*
 * XREFs of SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x1800060B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 */

int SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>(SystemSettings::ShellMode::g_ShellModeSingleton);
  SystemSettings::ShellMode::g_ShellModeSingleton[0] = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  return atexit((void (__cdecl *)())SystemSettings::ShellMode::_dynamic_atexit_destructor_for__g_ShellModeSingleton__);
}
