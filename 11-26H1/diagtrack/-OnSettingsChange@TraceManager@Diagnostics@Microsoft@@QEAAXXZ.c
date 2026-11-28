/*
 * XREFs of ?OnSettingsChange@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802D9DF0
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_79_::_lambda_3__void_::_Do_call @ 0x18026FA10 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Agent--OnMessageReceived_--_79_--_ea_18026FA10.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180055E00 (-IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145584 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802DBFE4 (-CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnSettingsChange(Microsoft::Diagnostics::TraceSlot **this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  GUID *i; // rdi
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !Microsoft::Diagnostics::LifetimeManager::IsAgent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    _o_terminate(v2);
    __debugbreak();
    JUMPOUT(0x1802D9EBFLL);
  }
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 32772LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      byte_180419F0A);
  try
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 34));
    for ( i = (GUID *)&unk_1803C377C;
          i != &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid;
          i = (GUID *)((char *)i + 1) )
    {
      Microsoft::Diagnostics::TraceSlot::CheckIfRunningTraceIsActiveOnHost(this[LOBYTE(i->Data1) + 2]);
    }
    Microsoft::Diagnostics::TraceManager::EnforceBudgetCap((Microsoft::Diagnostics::TraceManager *)this);
    _Mtx_unlock((_Mtx_t)(this + 34));
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x69F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v5);
  }
}
