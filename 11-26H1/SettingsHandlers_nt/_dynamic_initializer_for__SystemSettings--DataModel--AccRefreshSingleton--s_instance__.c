/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::AccRefreshSingleton::s_instance__ @ 0x180005F90
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180090C3C (--0-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

int dynamic_initializer_for__SystemSettings::DataModel::AccRefreshSingleton::s_instance__()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>();
  SystemSettings::DataModel::AccRefreshSingleton::s_instance = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::AccRefreshSingleton::s_instance__);
}
