/*
 * XREFs of ?BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027CFA4
 * Callers:
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18027DEAC (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x18006B324 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SendUpdatedDTraceRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@AEBVJsonBuilder@@@Z @ 0x1802354A8 (-SendUpdatedDTraceRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23.c)
 *     ?CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@XZ @ 0x18027D284 (-CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA-AVJsonBuilder@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::BroadcastDScriptRequestsToAgents(
        Microsoft::Diagnostics::DTraceManager *this)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  const char *v3; // r9
  struct Microsoft::Diagnostics::AgentManager *AgentManager; // rbx
  Microsoft::Diagnostics::AgentManager *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  _BYTE v8[16]; // [rsp+20h] [rbp-38h] BYREF
  void *lpMem[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750D0, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::DTraceManager::CreateAgentMessage(this, lpMem);
    AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v1,
                     v2,
                     v3);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v8,
      (struct Microsoft::Diagnostics::AgentManager *)((char *)AgentManager + 80));
    v6 = **((_QWORD **)AgentManager + 14);
    v11 = v6;
    while ( !*(_BYTE *)(v6 + 25) )
    {
      v7 = Microsoft::Diagnostics::AgentManager::SendUpdatedDTraceRequestsToAgent(
             v5,
             *(struct Microsoft::Diagnostics::AgentTransport **)(v6 + 40),
             (const struct JsonBuilder *)lpMem);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x274,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v7);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v11);
      v6 = v11;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  }
}
