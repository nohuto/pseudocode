/*
 * XREFs of ?AddExpiredScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x180177A64
 * Callers:
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18003A444 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800F4978 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 *     ?ThrottleScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@VScenarioThrottledReason@EnumDetails@23@@Z @ 0x1802CC23C (-ThrottleScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@VScena.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioThrottleMonitor::AddExpiredScenario(
        Microsoft::Diagnostics::ScenarioThrottleMonitor *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  const void *v4; // rax
  __int64 v5; // rax
  __int64 v6; // r8
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  v5 = *(_QWORD *)std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::_Try_emplace<_GUID const &,>(
                    (__int64 *)this + 5,
                    (__int64)v7,
                    v4);
  if ( ++*(_DWORD *)(v5 + 44) == *((_DWORD *)this + 14) )
  {
    LOBYTE(v6) = 1;
    Microsoft::Diagnostics::ScenarioThrottleMonitor::ThrottleScenario(this, a2, v6);
  }
}
