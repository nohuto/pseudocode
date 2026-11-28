/*
 * XREFs of ?OnServiceShutdown@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802D9D78
 * Callers:
 *     ??1TraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802D9930 (--1TraceManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnServiceShutdown(Microsoft::Diagnostics::TraceManager *this)
{
  const char *v2; // r9
  GUID *v3; // rbx
  __int64 v4; // rcx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v5, (__int64)this + 272);
  v3 = (GUID *)&unk_1803C377C;
  try
  {
    while ( v3 != &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid )
    {
      v4 = *((_QWORD *)this + LOBYTE(v3->Data1) + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 144LL))(v4);
      v3 = (GUID *)((char *)v3 + 1);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC7,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v2);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
}
