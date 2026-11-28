/*
 * XREFs of ?DeserializeSubtypelessScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180244740
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::AgentScenarioObjectStorage::DeserializeSubtypelessScenarioObjectFromSql(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x61,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentScenarioObjectStorage.h",
    a4);
}
