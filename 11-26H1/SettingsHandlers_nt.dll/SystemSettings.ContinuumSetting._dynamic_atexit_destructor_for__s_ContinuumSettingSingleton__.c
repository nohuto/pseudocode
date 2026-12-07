/*
 * XREFs of SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__s_ContinuumSettingSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$object_without_destructor_on_shutdown@VCContinuumSettingSingleton@ContinuumSetting@SystemSettings@@@wil@@QEAA@XZ
 */

char SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__s_ContinuumSettingSingleton__()
{
  return wil::object_without_destructor_on_shutdown<SystemSettings::ContinuumSetting::CContinuumSettingSingleton>::~object_without_destructor_on_shutdown<SystemSettings::ContinuumSetting::CContinuumSettingSingleton>((wil *)&qword_1803AB158);
}
