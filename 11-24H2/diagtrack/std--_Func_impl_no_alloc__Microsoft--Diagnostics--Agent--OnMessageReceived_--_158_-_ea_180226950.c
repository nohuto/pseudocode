/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_158_::_lambda_7__void_::_Do_call @ 0x180226950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3F8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?SnapAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802A7EDC (-SnapAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_158_::_lambda_7__void_::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::TraceManager *v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    a2,
    a3,
    a4);
  v6 = Microsoft::Diagnostics::TraceManager::SnapAgentTrace(v5, (const struct JsonBuilder *)(a1 + 8));
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x25C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v6);
}
