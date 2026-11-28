/*
 * XREFs of ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18015A2BC
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801167B8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012E16C (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014BC50 (-StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180213FA0 (-clear@-$_Tree@V-$_Tmap_traits@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@$0A@@std@@@s.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A78D8 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ @ 0x1802ABA44 (-TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnEndScenarioParsing(
        Microsoft::Diagnostics::TraceManager *this,
        char a2)
{
  __int64 v4; // rdx
  unsigned __int8 *v5; // rdi
  unsigned __int8 *v6; // rsi
  __int64 v7; // r15
  unsigned __int8 *i; // rsi
  __int64 v9; // rcx
  const char *v10; // r9
  struct _Mtx_internal_imp_t *v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 224);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 224));
  v5 = (unsigned __int8 *)&unk_1803B6BF0;
  v6 = (unsigned __int8 *)&unk_1803B6BF0;
  try
  {
    while ( v6 != (unsigned __int8 *)&unk_1803B6BF4 )
    {
      v7 = *v6;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + v7 + 2) + 120LL))(*((_QWORD *)this + v7 + 2));
      if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 48) )
        std::_Tree<std::_Tmap_traits<long,unsigned long,std::less<long>,std::allocator<std::pair<long const,unsigned long>>,0>>::clear(*((_QWORD *)this + v7 + 2) + 328LL);
      ++v6;
    }
    *((_BYTE *)this + 8) = 0;
    for ( i = (unsigned __int8 *)&unk_1803B6BF0; i != (unsigned __int8 *)&unk_1803B6BF4; ++i )
    {
      v9 = *((_QWORD *)this + *i + 2);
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
      Microsoft::Diagnostics::TraceSlot::TryCleanupTemporaryDirectory(*((Microsoft::Diagnostics::TraceSlot **)this
                                                                      + *v5++
                                                                      + 2));
    while ( v5 != (unsigned __int8 *)&unk_1803B6BF4 );
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v10);
  }
  _Mtx_unlock(v11);
}
