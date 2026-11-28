/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_screenTintSettingState__ @ 0x1802F4180
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180091058 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_screenTintSettingState__()
{
  std::_Ref_count_base *v0; // rbx

  v0 = qword_18042E4A8;
  if ( qword_18042E4A8 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)qword_18042E4A8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *))v0)(v0);
      std::_Ref_count_base::_Decwref(v0);
    }
  }
}
