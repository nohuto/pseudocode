/*
 * XREFs of ?IsFlagSet@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA_NVScenarioDefFlags@23@@Z @ 0x1802C3130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::IsFlagSet(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rax

  v3 = (_DWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 160LL))(a1 + 16);
  return Microsoft::Diagnostics::Utils::Enum::IsBitSet<Microsoft::Diagnostics::ScenarioDefFlags>(v3, a2);
}
