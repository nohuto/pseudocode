/*
 * XREFs of ?ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x180253770
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAgentETWConsumer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentETWConsumer@23@XZ @ 0x1801F0324 (-GetAgentETWConsumer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentETWConsumer@23@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AgentUtcApiManager::ConsumeEtwCallbackContext(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        struct Microsoft::Diagnostics::EtwCallBackContext *a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::AgentETWConsumer *AgentETWConsumer; // rax

  AgentETWConsumer = Microsoft::Diagnostics::LifetimeManager::GetAgentETWConsumer(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       (__int64)a2,
                       a3,
                       a4);
  Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback(AgentETWConsumer, a2);
}
