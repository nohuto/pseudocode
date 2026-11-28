/*
 * XREFs of ?SnapSnapshot@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x1802AC534
 * Callers:
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802AC2C8 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceManager::SnapSnapshot(__int64 a1, __int128 *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  _BYTE v9[16]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v9, (std::_Mutex_base *)(a1 + 224));
  try
  {
    v4 = *(__int64 **)(a1 + 16);
    v5 = *v4;
    v10 = *a2;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v5 + 88))(v4, &v10);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
    result = v6;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB2,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB4,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      (const char *)0x80004005LL);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
    return 2147500037LL;
  }
  return result;
}
