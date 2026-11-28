/*
 * XREFs of ??$_Find@U_GUID@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x180114780
 * Callers:
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x18003AD58 (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 *     ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180114660 (-ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$alloc.c)
 *     ?ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1802F7230 (-ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$.c)
 * Callees:
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

__int64 *__fastcall std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Find<_GUID>(
        __int64 *a1,
        const void *a2)
{
  __int64 *v2; // rsi
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  char v6; // cl
  __int64 *v7; // rax
  bool v8; // sf
  __int64 *result; // rax

  v2 = (__int64 *)*a1;
  v4 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v5 + 25) )
  {
    do
    {
      if ( memcmp_0((char *)v5 + 28, a2, 0x10uLL) < 0 )
      {
        v6 = 1;
      }
      else
      {
        v6 = 0;
        v4 = v5;
      }
      v7 = v5 + 2;
      if ( !v6 )
        v7 = v5;
      v5 = (__int64 *)*v7;
    }
    while ( !*(_BYTE *)(*v7 + 25) );
  }
  if ( *((_BYTE *)v4 + 25) )
    return v2;
  v8 = memcmp_0(a2, (char *)v4 + 28, 0x10uLL) < 0;
  result = v4;
  if ( v8 )
    return v2;
  return result;
}
