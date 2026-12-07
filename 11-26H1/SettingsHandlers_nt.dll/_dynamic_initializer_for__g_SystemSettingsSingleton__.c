/*
 * XREFs of _dynamic_initializer_for__g_SystemSettingsSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__g_SystemSettingsSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&g_SystemSettingsSingleton);
  g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_SystemSettingsSingleton__);
}
