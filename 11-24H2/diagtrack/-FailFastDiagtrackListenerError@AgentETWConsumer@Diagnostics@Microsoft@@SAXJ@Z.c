/*
 * XREFs of ?FailFastDiagtrackListenerError@AgentETWConsumer@Diagnostics@Microsoft@@SAXJ@Z @ 0x1802D5DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCE08 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::AgentETWConsumer::FailFastDiagtrackListenerError(char *a1)
{
  int v1; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    22LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AgentETWConsumer.h",
    (const char *)(unsigned int)a1,
    v1);
}
