/*
 * XREFs of _dynamic_initializer_for__SystemSettings::NotificationsDataModel::ScoobeToggleSingleton::s_instance__ @ 0x180006370
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 */

int dynamic_initializer_for__SystemSettings::NotificationsDataModel::ScoobeToggleSingleton::s_instance__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>(SystemSettings::NotificationsDataModel::ScoobeToggleSingleton::s_instance);
  SystemSettings::NotificationsDataModel::ScoobeToggleSingleton::s_instance[0] = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::NotificationsDataModel::ScoobeToggleSingleton::s_instance__);
}
