/*
 * XREFs of ?ConfigureSnapshotByPID@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802DE7FC
 * Callers:
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802DE2B8 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByPID(__int64 a1, __int128 *a2, char a3)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  _BYTE v11[16]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v11, a1 + 272);
  try
  {
    v7 = *(_QWORD *)(a1 + 16);
    v12 = *a2;
    LOBYTE(v6) = a3;
    v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v7 + 72LL))(v7, &v12, v6);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
    result = v8;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x97,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      (const char *)0x80004005LL);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
    return 2147500037LL;
  }
  return result;
}
