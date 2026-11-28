/*
 * XREFs of ?SendUpdatedDTraceRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@@Z @ 0x18027971C
 * Callers:
 *     ?BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BC5FC (-BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SendUpdatedDTraceRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@AEBVJsonBuilder@@@Z @ 0x1802795DC (-SendUpdatedDTraceRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedDTraceRequestsToAgents(
        Microsoft::Diagnostics::AgentManager *this,
        const struct JsonBuilder *a2)
{
  Microsoft::Diagnostics::AgentManager *v4; // rcx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rdx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, (__int64)this + 128);
  v5 = **((_QWORD **)this + 26);
  v10 = v5;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    v6 = Microsoft::Diagnostics::AgentManager::SendUpdatedDTraceRequestsToAgent(
           v4,
           *(struct Microsoft::Diagnostics::AgentTransport **)(v5 + 40),
           a2);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x273,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v6);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
      &v10,
      v7);
    v5 = v10;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
}
