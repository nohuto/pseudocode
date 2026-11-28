/*
 * XREFs of ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014BC50
 * Callers:
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18015A2BC (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x1801970A8 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A7AB4 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::StartAutoTraces(Microsoft::Diagnostics::TraceManager *this)
{
  unsigned __int8 *v2; // rbx
  __int64 v3; // rcx
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  if ( (((_WORD)qword_180475172 - 2) & 0xFFFD) != 0 )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 224));
    v2 = (unsigned __int8 *)&unk_1803B6BF0;
    do
    {
      v3 = *v2;
      if ( *(_BYTE *)(*((_QWORD *)this + v3 + 2) + 809LL) && !*((_BYTE *)this + 8) )
      {
        v4 = (__int64 *)*((_QWORD *)this + v3 + 2);
        v5 = *v4;
        LOBYTE(v8) = 0;
        v9 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, __int64 *, int *))(v5 + 16))(
               v4,
               &GUID_NULL,
               &GUID_NULL,
               &v9,
               &v8);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x297,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)v6);
      }
      ++v2;
    }
    while ( v2 != (unsigned __int8 *)&unk_1803B6BF4 );
    _Mtx_unlock((Microsoft::Diagnostics::TraceManager *)((char *)this + 224));
  }
}
