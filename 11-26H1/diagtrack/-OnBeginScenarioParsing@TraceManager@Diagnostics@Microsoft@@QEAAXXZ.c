/*
 * XREFs of ?OnBeginScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DEDF0
 * Callers:
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800E0954 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnBeginScenarioParsing(
        Microsoft::Diagnostics::TraceManager *this)
{
  const char *v2; // r9
  GUID *v3; // rbx
  __int64 v4; // rcx
  _Mtx_t v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v5, (__int64)this + 272);
  *((_BYTE *)this + 8) = 1;
  v3 = (GUID *)&unk_1803C377C;
  try
  {
    while ( v3 != &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid )
    {
      v4 = *((_QWORD *)this + LOBYTE(v3->Data1) + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 112LL))(v4);
      v3 = (GUID *)((char *)v3 + 1);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v2);
  }
  if ( v6 )
    _Mtx_unlock(v5);
}
