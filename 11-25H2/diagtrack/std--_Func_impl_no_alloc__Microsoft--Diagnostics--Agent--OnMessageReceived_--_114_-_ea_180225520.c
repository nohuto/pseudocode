/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_114_::_lambda_4__void_::_Do_call @ 0x180225520
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x18013C68C (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     ?SetHRESULTForAgentMessageType@AgentUtcApiManager@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@J@Z @ 0x180252598 (-SetHRESULTForAgentMessageType@AgentUtcApiManager@Diagnostics@Microsoft@@QEAAJVAgentMessageType@.c)
 */

void __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_114_::_lambda_4__void_::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::UtcApiManagerBase *ApiManager; // rax
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ApiManager = Microsoft::Diagnostics::LifetimeManager::GetApiManager(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 a2,
                 a3,
                 a4);
  LOBYTE(v6) = *(_BYTE *)(a1 + 8);
  v7 = Microsoft::Diagnostics::AgentUtcApiManager::SetHRESULTForAgentMessageType(
         ApiManager,
         v6,
         *(unsigned int *)(a1 + 12));
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x227,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v7);
}
