/*
 * XREFs of _dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__ @ 0x1800091D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 */

int dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>(&g_LockScreenBackgroundUpdatingSingleton);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__);
}
