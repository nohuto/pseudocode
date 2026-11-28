/*
 * XREFs of ?IsFlagSet@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA_NVScenarioDefFlags@23@@Z @ 0x1802882A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAAA8 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::IsFlagSet(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 160LL))(a1 + 16);
  if ( a2 )
  {
    std::bitset<11>::_Xran();
    __debugbreak();
  }
  return std::bitset<11>::test(v3, 0LL);
}
