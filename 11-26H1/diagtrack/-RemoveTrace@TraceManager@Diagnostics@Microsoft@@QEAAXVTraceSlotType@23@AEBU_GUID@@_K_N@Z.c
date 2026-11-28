/*
 * XREFs of ?RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z @ 0x1802918F0
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x180294050 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJXZ @ 0x180294BB0 (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJXZ.c)
 *     ?StopAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBUTraceIdMessage@23@@Z @ 0x1802DAEDC (-StopAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBUTraceIdMessage@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::TraceManager::RemoveTrace(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v7; // al
  __int64 v8; // r9
  void (__fastcall *v9)(__int64, __int64, __int64, __int64, char); // r10
  __int64 v10; // r11
  const char *v11; // r9
  char v13; // [rsp+20h] [rbp-28h]
  _BYTE v14[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v14, a1 + 272);
  v7 = std::_Atomic_storage<bool,1>::load(a1 + 8);
  try
  {
    v13 = 0;
    LOBYTE(v8) = v7;
    v9(v10, a3, a4, v8, v13);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x82,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      v11);
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
}
