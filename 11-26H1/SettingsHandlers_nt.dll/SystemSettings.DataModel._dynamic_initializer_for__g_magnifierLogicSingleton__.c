/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_magnifierLogicSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_magnifierLogicSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::CSingletonHelper<enum MagnifierSettingNotificationType &>();
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_magnifierLogicSingleton__);
}
