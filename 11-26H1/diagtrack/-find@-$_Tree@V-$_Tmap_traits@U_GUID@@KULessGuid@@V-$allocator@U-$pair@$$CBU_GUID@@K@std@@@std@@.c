/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800F4A98
 * Callers:
 *     ?AddCompletedScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1800F48B8 (-AddCompletedScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        const void *a3)
{
  __int64 *v3; // rbp
  __int64 *v6; // rbx
  char v7; // si
  __int64 *v8; // rdi
  char v9; // cl
  __int64 *v10; // rax
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v6 = (__int64 *)*a1;
  v7 = 1;
  v8 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v8 + 25) )
  {
    do
    {
      if ( memcmp_0((char *)v8 + 28, a3, 0x10uLL) >= 0 )
      {
        v9 = 0;
        v6 = v8;
      }
      else
      {
        v9 = 1;
      }
      v10 = v8 + 2;
      if ( !v9 )
        v10 = v8;
      v8 = (__int64 *)*v10;
    }
    while ( !*(_BYTE *)(*v10 + 25) );
  }
  if ( *((_BYTE *)v6 + 25) || memcmp_0(a3, (char *)v6 + 28, 0x10uLL) < 0 )
    v7 = 0;
  result = a2;
  if ( !v7 )
    v6 = v3;
  *a2 = v6;
  return result;
}
