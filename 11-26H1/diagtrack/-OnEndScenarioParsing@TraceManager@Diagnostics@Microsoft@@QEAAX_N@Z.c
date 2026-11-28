/*
 * XREFs of ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18014531C
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145220 (-StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145584 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180194464 (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18025D57C (-clear@-$_Tree@V-$_Tmap_traits@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@$0A@@std@@@s.c)
 *     ?TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ @ 0x1802DCAB8 (-TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnEndScenarioParsing(
        Microsoft::Diagnostics::TraceManager *this,
        char a2)
{
  __int64 v4; // rdx
  GUID *v5; // rdi
  GUID *v6; // rsi
  __int64 Data1_low; // r15
  GUID *i; // rsi
  __int64 v9; // rcx
  const char *v10; // r9
  _Mtx_t v11; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v11, (__int64)this + 272);
  v5 = (GUID *)&unk_1803C377C;
  v6 = (GUID *)&unk_1803C377C;
  try
  {
    while ( v6 != &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid )
    {
      Data1_low = LOBYTE(v6->Data1);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + Data1_low + 2) + 120LL))(*((_QWORD *)this + Data1_low + 2));
      if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 48) )
        std::_Tree<std::_Tmap_traits<long,unsigned long,std::less<long>,std::allocator<std::pair<long const,unsigned long>>,0>>::clear(*((_QWORD *)this + Data1_low + 2) + 328LL);
      v6 = (GUID *)((char *)v6 + 1);
    }
    *((_BYTE *)this + 8) = 0;
    for ( i = (GUID *)&unk_1803C377C;
          i != &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid;
          i = (GUID *)((char *)i + 1) )
    {
      v9 = *((_QWORD *)this + LOBYTE(i->Data1) + 2);
      LOBYTE(v4) = a2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 128LL))(v9, v4);
    }
    if ( !a2 )
    {
      Microsoft::Diagnostics::TraceManager::EnforceBudgetCap(this);
      Microsoft::Diagnostics::TraceManager::StartAutoTraces(this);
    }
    if ( *((_BYTE *)this + 9) )
    {
      *((_BYTE *)this + 9) = 0;
      Microsoft::Diagnostics::TraceManager::OnTraceExpiry(this);
    }
    do
    {
      Microsoft::Diagnostics::TraceSlot::TryCleanupTemporaryDirectory(*((Microsoft::Diagnostics::TraceSlot **)this
                                                                      + LOBYTE(v5->Data1)
                                                                      + 2));
      v5 = (GUID *)((char *)v5 + 1);
    }
    while ( v5 != &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid );
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v10);
  }
  if ( v12 )
    _Mtx_unlock(v11);
}
