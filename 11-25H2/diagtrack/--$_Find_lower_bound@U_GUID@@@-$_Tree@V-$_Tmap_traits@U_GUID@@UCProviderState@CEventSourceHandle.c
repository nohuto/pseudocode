/*
 * XREFs of ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x18034B1F8
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18034AF4C (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18034B29C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Find_lower_bound<_GUID>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v4; // r9
  __int64 v5; // rax
  __int64 *v6; // rcx
  unsigned int i; // r8d
  unsigned int v8; // r9d

  v4 = *(__int64 **)(*a1 + 8);
  *a2 = v4;
  a2[1] = 0LL;
  v5 = *a1;
  v6 = v4;
  a2[2] = v5;
  while ( !*((_BYTE *)v6 + 25) )
  {
    *a2 = v6;
    for ( i = 0; i < 4; ++i )
    {
      v8 = *(_DWORD *)(a3 + 4LL * i);
      if ( *((_DWORD *)v6 + i + 8) < v8 )
      {
        *((_DWORD *)a2 + 2) = 0;
        v6 = (__int64 *)v6[2];
        goto LABEL_9;
      }
      if ( *((_DWORD *)v6 + i + 8) > v8 )
        break;
    }
    *((_DWORD *)a2 + 2) = 1;
    a2[2] = v6;
    v6 = (__int64 *)*v6;
LABEL_9:
    ;
  }
  return a2;
}
