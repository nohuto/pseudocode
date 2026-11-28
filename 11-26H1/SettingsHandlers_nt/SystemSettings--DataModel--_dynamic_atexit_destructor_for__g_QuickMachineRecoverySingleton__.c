/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_QuickMachineRecoverySingleton__ @ 0x18028BD50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_QuickMachineRecoverySingleton__()
{
  if ( qword_1803A7A68 )
    std::_Ref_count_base::_Decref(qword_1803A7A68);
}
