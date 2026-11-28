/*
 * XREFs of ??$MethodToTpTimerCallbackAdapter@VAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802D2EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z @ 0x1801D67F8 (-StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXAEAVAgentETWConsumer@23@@Z @ 0x1802D2EA0 (--$MethodToTpCallbackAdapterInternal@VAgentETWConsumer@Diagnostics@Microsoft@@$H-ClearThrottling.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::AgentETWConsumer,{private: void Microsoft::Diagnostics::AgentETWConsumer::ClearThrottling(void),0}>(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::AgentETWConsumer *a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::AgentETWConsumer,{private: void Microsoft::Diagnostics::AgentETWConsumer::ClearThrottling(void),0}>(a2);
}
