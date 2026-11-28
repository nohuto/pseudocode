/*
 * XREFs of _dynamic_atexit_destructor_for__g_SystemSettingsSingleton__ @ 0x18028B930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__g_SystemSettingsSingleton__()
{
  return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)g_SystemSettingsSingleton);
}
