/*
 * XREFs of ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145220
 * Callers:
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180144AC8 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18014531C (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18014BA80 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::StartAutoTraces(Microsoft::Diagnostics::TraceManager *this)
{
  GUID *v2; // rbx
  __int64 v3; // r8
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  _Mtx_t v7; // [rsp+30h] [rbp-18h] BYREF
  char v8; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  if ( (((_WORD)qword_180488482 - 2) & 0xFFFD) != 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v7, (__int64)this + 272);
    v2 = (GUID *)&unk_1803C377C;
    do
    {
      if ( *(_BYTE *)(*((_QWORD *)this + LOBYTE(v2->Data1) + 2) + 905LL) )
      {
        if ( !std::_Atomic_storage<bool,1>::load((__int64)this + 8) )
        {
          v4 = (__int64 *)*((_QWORD *)this + v3 + 2);
          v5 = *v4;
          LOBYTE(v10) = 0;
          v11 = 0LL;
          v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, __int64 *, int *))(v5 + 16))(
                 v4,
                 &GUID_NULL,
                 &GUID_NULL,
                 &v11,
                 &v10);
          if ( v6 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x297,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
              (const char *)(unsigned int)v6);
        }
      }
      v2 = (GUID *)((char *)v2 + 1);
    }
    while ( v2 != &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid );
    if ( v8 )
      _Mtx_unlock(v7);
  }
}
