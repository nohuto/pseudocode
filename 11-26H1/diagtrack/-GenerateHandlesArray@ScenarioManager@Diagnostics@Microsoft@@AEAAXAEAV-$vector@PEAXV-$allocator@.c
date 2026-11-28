/*
 * XREFs of ?GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV?$vector@PEAXV?$allocator@PEAX@std@@@std@@@Z @ 0x1800212C4
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020AB4 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z @ 0x1800FD11C (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GenerateHandlesArray(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // rdi
  unsigned __int64 result; // rax
  _QWORD *v7; // r8
  _QWORD *v8; // rdx

  v3 = *(_QWORD *)(a1 + 840);
  v4 = 0LL;
  result = (*(_QWORD *)(a1 + 848) - v3) >> 3;
  if ( result )
  {
    do
    {
      v7 = (_QWORD *)(v3 + 8 * v4);
      if ( *v7 )
      {
        v8 = *(_QWORD **)(a2 + 8);
        if ( v8 == *(_QWORD **)(a2 + 16) )
        {
          std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(a2, v8, v7);
        }
        else
        {
          *v8 = *v7;
          *(_QWORD *)(a2 + 8) += 8LL;
        }
      }
      v3 = *(_QWORD *)(a1 + 840);
      ++v4;
      result = (*(_QWORD *)(a1 + 848) - v3) >> 3;
    }
    while ( v4 < result );
  }
  return result;
}
