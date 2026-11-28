/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_QuickMachineRecoverySingleton__ @ 0x1802F4BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_QuickMachineRecoverySingleton__()
{
  if ( qword_18042E850 )
    std::_Ref_count_base::_Decref(qword_18042E850);
}
