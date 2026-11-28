/*
 * XREFs of _dynamic_initializer_for__SystemSettings::PenSettings::PenCommandsSyncShellSingleton::m_instance__ @ 0x180008FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C6ABC (--0-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSe.c)
 */

int dynamic_initializer_for__SystemSettings::PenSettings::PenCommandsSyncShellSingleton::m_instance__()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>();
  SystemSettings::PenSettings::PenCommandsSyncShellSingleton::m_instance = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenCommandsSyncShellSingleton::m_instance__);
}
