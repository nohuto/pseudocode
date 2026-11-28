/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_csLock__ @ 0x180011EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_csLock__()
{
  InitializeCriticalSectionEx(&SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_csLock, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_csLock__);
}
