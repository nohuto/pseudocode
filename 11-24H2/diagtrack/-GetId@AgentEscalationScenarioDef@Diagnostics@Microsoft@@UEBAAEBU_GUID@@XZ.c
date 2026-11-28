/*
 * XREFs of ?GetId@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180289960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct _GUID *__fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::GetId(
        Microsoft::Diagnostics::AgentEscalationScenarioDef *this)
{
  return (const struct _GUID *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 72LL))((char *)this + 16);
}
