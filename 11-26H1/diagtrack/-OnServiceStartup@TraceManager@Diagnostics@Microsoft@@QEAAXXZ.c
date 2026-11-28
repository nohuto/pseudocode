/*
 * XREFs of ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180144AC8
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020AB4 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145220 (-StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145584 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ @ 0x1802DCAB8 (-TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnServiceStartup(Microsoft::Diagnostics::TraceManager *this)
{
  GUID *v2; // rdi
  GUID *v3; // rsi
  __int64 v4; // rcx
  const char *v5; // r9
  _Mtx_t v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v6, (__int64)this + 272);
  v2 = (GUID *)&unk_1803C377C;
  v3 = (GUID *)&unk_1803C377C;
  try
  {
    while ( v3 != &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid )
    {
      v4 = *((_QWORD *)this + LOBYTE(v3->Data1) + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
      v3 = (GUID *)((char *)v3 + 1);
    }
    Microsoft::Diagnostics::TraceManager::EnforceBudgetCap(this);
    Microsoft::Diagnostics::TraceManager::StartAutoTraces(this);
    do
    {
      Microsoft::Diagnostics::TraceSlot::TryCleanupTemporaryDirectory(*((Microsoft::Diagnostics::TraceSlot **)this
                                                                      + LOBYTE(v2->Data1)
                                                                      + 2));
      v2 = (GUID *)((char *)v2 + 1);
    }
    while ( v2 != &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid );
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v5);
  }
  if ( v7 )
    _Mtx_unlock(v6);
}
