/*
 * XREFs of ?GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802DB788
 * Callers:
 *     ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x18028C810 (-GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetTraceSessionRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802DC2FC (-GetTraceSessionRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::GetTraceSessionRuntimeFiletime(
        Microsoft::Diagnostics::TraceSlotSafeWrapper *this)
{
  unsigned __int64 TraceSessionRuntimeFiletime; // rbx
  const char *v3; // r9
  unsigned __int64 result; // rax
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v5, *((_QWORD *)this + 1));
  try
  {
    TraceSessionRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceSessionRuntimeFiletime(*(Microsoft::Diagnostics::TraceSlot **)this);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
    result = TraceSessionRuntimeFiletime;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA7,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v3);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
    return 0LL;
  }
  return result;
}
