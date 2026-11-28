/*
 * XREFs of SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__s_ContinuumSettingSingleton__ @ 0x18028C480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__s_ContinuumSettingSingleton__()
{
  return wil::object_without_destructor_on_shutdown<SystemSettings::ContinuumSetting::CContinuumSettingSingleton>::~object_without_destructor_on_shutdown<SystemSettings::ContinuumSetting::CContinuumSettingSingleton>((wil *)&qword_1803AB158);
}
