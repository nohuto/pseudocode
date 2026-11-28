/*
 * XREFs of ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802A7BE0
 * Callers:
 *     ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x180247510 (-GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800D7020 (-GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTraceInfo@Dia.c)
 *     ??$_Construct_in_place@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YAXAEAUCacheTraceInfo@Diagnostics@Microsoft@@@Z @ 0x180144618 (--$_Construct_in_place@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YAXAEAUCacheTraceInfo@Dia.c)
 *     ??$_Set_ptr_rep_and_enable_shared@UCacheTraceInfo@Diagnostics@Microsoft@@@?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAAXQEAUCacheTraceInfo@Diagnostics@Microsoft@@QEAV_Ref_count_base@1@@Z @ 0x18017DD68 (--$_Set_ptr_rep_and_enable_shared@UCacheTraceInfo@Diagnostics@Microsoft@@@-$shared_ptr@$$CBUCach.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::GetActiveTraceInfo(__int64 a1, __int64 a2)
{
  const char *v4; // r9
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 result; // rax
  _BYTE v8[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _DWORD *v10; // [rsp+50h] [rbp+8h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, *(std::_Mutex_base **)(a1 + 8));
  try
  {
    Microsoft::Diagnostics::TraceSlot::GetActiveTraceInfo(*(_QWORD *)a1, (_OWORD *)a2);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
    result = a2;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x12E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v4);
    v10 = operator new(0x48uLL);
    *(_OWORD *)v10 = 0LL;
    v10[2] = 1;
    v10[3] = 1;
    *(_QWORD *)v10 = &std::_Ref_count_obj2<Microsoft::Diagnostics::CacheTraceInfo const>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::CacheTraceInfo,>((__int64)(v10 + 4));
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>::_Set_ptr_rep_and_enable_shared<Microsoft::Diagnostics::CacheTraceInfo>(
      (_QWORD *)a2,
      v5,
      v6);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
    return a2;
  }
  return result;
}
