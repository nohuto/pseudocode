/*
 * XREFs of ??$IsBitSet@VScenarioDefFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA_NAEBV?$bitset@$00@std@@VScenarioDefFlags@23@@Z @ 0x1801538F0
 * Callers:
 *     ?IsFlagSet@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA_NVScenarioDefFlags@23@@Z @ 0x1802C3130 (-IsFlagSet@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA_NVScenarioDefFlags@23@@Z.c)
 *     ?NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18031A7E0 (-NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::Enum::IsBitSet<Microsoft::Diagnostics::ScenarioDefFlags>(
        _DWORD *a1,
        __int64 a2)
{
  if ( a2 )
  {
    std::_Xout_of_range("invalid bitset position");
    __debugbreak();
    JUMPOUT(0x18015392CLL);
  }
  return (*a1 & 1) != 0;
}
