/*
 * XREFs of ?GetReportingOptionByType@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA?AVEscalationReportingOption@23@VReservedStateOrdinal@23@@Z @ 0x1802C2F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::AgentEscalationScenarioDef::GetReportingOptionByType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x4D,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentEscalationScenarioDef.h",
    a4);
}
