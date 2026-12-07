/*
 * XREFs of _dynamic_initializer_for__SystemSettings::PenSettings::PenCommandsSyncShellSingleton::m_instance__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__SystemSettings::PenSettings::PenCommandsSyncShellSingleton::m_instance__()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>();
  SystemSettings::PenSettings::PenCommandsSyncShellSingleton::m_instance = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenCommandsSyncShellSingleton::m_instance__);
}
