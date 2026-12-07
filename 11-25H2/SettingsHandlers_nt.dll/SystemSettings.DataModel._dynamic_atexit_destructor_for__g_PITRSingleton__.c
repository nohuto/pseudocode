/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PITRSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PITRSingleton__()
{
  if ( qword_18042E760 )
  {
    std::_Ref_count_base::_Decref(qword_18042E760);
  }
}
