/*
 * XREFs of ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012E284
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001E19C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012E320 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnHeartbeatFired(Microsoft::Diagnostics::TraceManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  unsigned __int8 *v3; // rdi
  __int64 v4; // rcx
  const char *v5; // r9
  struct _Mtx_internal_imp_t *v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 224);
  v6 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 224);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 224));
  v3 = (unsigned __int8 *)&unk_1803B6BF0;
  try
  {
    while ( v3 != (unsigned __int8 *)&unk_1803B6BF4 )
    {
      v4 = *((_QWORD *)this + *v3 + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 160LL))(v4);
      ++v3;
    }
    Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x14C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v5);
    v2 = v6;
  }
  _Mtx_unlock(v2);
}
