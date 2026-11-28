/*
 * XREFs of ?GetAgentETWConsumer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentETWConsumer@23@XZ @ 0x1801EF794
 * Callers:
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801ECC8C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_79_::_lambda_3__void_::_Do_call @ 0x180225480 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Agent--OnMessageReceived_--_79_--_ea_180225480.c)
 *     ?ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x180251F70 (-ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

struct Microsoft::Diagnostics::AgentETWConsumer *__fastcall Microsoft::Diagnostics::LifetimeManager::GetAgentETWConsumer(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 165, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x76,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  return (struct Microsoft::Diagnostics::AgentETWConsumer *)*((_QWORD *)this + 165);
}
