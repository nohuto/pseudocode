/*
 * XREFs of _dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x180006450
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 */

int dynamic_initializer_for__g_SystemSettingsSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>(&g_SystemSettingsSingleton);
  g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_SystemSettingsSingleton__);
}
