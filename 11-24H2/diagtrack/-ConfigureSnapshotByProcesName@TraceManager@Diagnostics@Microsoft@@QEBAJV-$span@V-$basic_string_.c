/*
 * XREFs of ?ConfigureSnapshotByProcesName@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x1802ADA90
 * Callers:
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x1802AD710 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByProcesName(
        __int64 a1,
        __int128 *a2,
        char a3)
{
  __int64 v6; // r8
  __int64 *v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  _BYTE v12[16]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v12,
    (std::_Mutex_base *)(a1 + 224));
  try
  {
    v7 = *(__int64 **)(a1 + 16);
    v8 = *v7;
    v13 = *a2;
    LOBYTE(v6) = a3;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64))(v8 + 80))(v7, &v13, v6);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
    result = v9;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      (const char *)0x80004005LL);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
    return 2147500037LL;
  }
  return result;
}
