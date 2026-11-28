/*
 * XREFs of ?SetScenarioFeature@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180289790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::SetScenarioFeature(__int64 a1, __int128 *a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  return (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)(a1 + 16) + 376LL))(a1 + 16, &v3);
}
