/*
 * XREFs of ??$_Construct_in_place@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YAXAEAVAgentEscalationScenarioDef@Diagnostics@Microsoft@@AEAU_GUID@@@Z @ 0x180283E28
 * Callers:
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180286E28 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x180084520 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ScenarioDef *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::AgentEscalationScenarioDef,_GUID &>(
        __int64 a1,
        const struct _GUID *a2)
{
  Microsoft::Diagnostics::ScenarioDef *result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::AgentEscalationScenarioDef::`vftable';
  result = Microsoft::Diagnostics::ScenarioDef::ScenarioDef((Microsoft::Diagnostics::ScenarioDef *)(a1 + 16), a2);
  *(_QWORD *)(a1 + 696) = 0LL;
  *(_QWORD *)(a1 + 704) = 0LL;
  *(_QWORD *)(a1 + 712) = 0LL;
  *(_DWORD *)(a1 + 720) = 0;
  return result;
}
