/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_mouseTrailsSingleton__ @ 0x180004D70
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_mouseTrailsSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>(SystemSettings::DataModel::g_mouseTrailsSingleton);
  SystemSettings::DataModel::g_mouseTrailsSingleton[0] = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_mouseTrailsSingleton__);
}
