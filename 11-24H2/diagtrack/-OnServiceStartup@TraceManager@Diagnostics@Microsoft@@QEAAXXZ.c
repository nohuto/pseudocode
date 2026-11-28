/*
 * XREFs of ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A7AB4
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180114DEC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014BC50 (-StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A78D8 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ @ 0x1802ABA44 (-TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnServiceStartup(Microsoft::Diagnostics::TraceManager *this)
{
  unsigned __int8 *v2; // rdi
  unsigned __int8 *v3; // rsi
  __int64 v4; // rcx
  const char *v5; // r9
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v6,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 224));
  v2 = (unsigned __int8 *)&unk_1803B6BF0;
  v3 = (unsigned __int8 *)&unk_1803B6BF0;
  try
  {
    while ( v3 != (unsigned __int8 *)&unk_1803B6BF4 )
    {
      v4 = *((_QWORD *)this + *v3 + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
      ++v3;
    }
    Microsoft::Diagnostics::TraceManager::EnforceBudgetCap(this);
    Microsoft::Diagnostics::TraceManager::StartAutoTraces(this);
    do
      Microsoft::Diagnostics::TraceSlot::TryCleanupTemporaryDirectory(*((Microsoft::Diagnostics::TraceSlot **)this
                                                                      + *v2++
                                                                      + 2));
    while ( v2 != (unsigned __int8 *)&unk_1803B6BF4 );
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB5,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v5);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
}
