/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_[::E]::_lambda_5__void_::_Do_call @ 0x1802268B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800B4A34 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ?ExecuteInAgent@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18027B51C (-ExecuteInAgent@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived__::E_::_lambda_5__void_::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::EscalationEngine *EscalationEngine; // rax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       a2,
                       a3,
                       a4);
  v6 = Microsoft::Diagnostics::EscalationEngine::ExecuteInAgent(EscalationEngine, (struct JsonBuilder *)(a1 + 8));
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x237,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v6);
}
