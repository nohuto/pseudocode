/*
 * XREFs of ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801991D0
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180114DEC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z @ 0x18024EBE0 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z.c)
 *     ?SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x180273AF0 (-SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath(__int64 a1)
{
  __int64 LocalAllowTelemetryRegPath; // rax

  LocalAllowTelemetryRegPath = TelGetLocalAllowTelemetryRegPath();
  std::wstring::wstring(a1, LocalAllowTelemetryRegPath);
  return a1;
}
