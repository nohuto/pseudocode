/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::s_instance__ @ 0x18028C0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void dynamic_atexit_destructor_for__SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::s_instance__()
{
  if ( qword_1803B5FA8 )
    std::_Ref_count_base::_Decref(qword_1803B5FA8);
}
