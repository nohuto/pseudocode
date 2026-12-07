/*
 * XREFs of _dynamic_atexit_destructor_for__g_weakStreamMonitorManager___0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

void dynamic_atexit_destructor_for__g_weakStreamMonitorManager___0()
{
  if ( *((_QWORD *)&g_weakStreamMonitorManager + 1) )
  {
    std::_Ref_count_base::_Decwref(*((std::_Ref_count_base **)&g_weakStreamMonitorManager + 1));
  }
}
