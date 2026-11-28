/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::s_instance___0 @ 0x1802F5610
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180091058 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void dynamic_atexit_destructor_for__SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::s_instance___0()
{
  std::_Ref_count_base *v0; // rbx

  v0 = qword_180433688;
  if ( qword_180433688 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)qword_180433688 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *))v0)(v0);
      std::_Ref_count_base::_Decwref(v0);
    }
  }
}
