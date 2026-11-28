/*
 * XREFs of ?GetAllKnownScenarioHashesForNamespaceHash@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x180245700
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::AgentScenarioObjectStorage::GetAllKnownScenarioHashesForNamespaceHash(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x6B,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentScenarioObjectStorage.h",
    a4);
}
