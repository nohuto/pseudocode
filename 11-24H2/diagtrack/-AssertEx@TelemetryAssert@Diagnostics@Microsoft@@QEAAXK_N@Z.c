/*
 * XREFs of ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1802E7A54
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x18009351C (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18015F004 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180196840 (-TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator() @ 0x18022DBD8 (_Microsoft--Diagnostics--RemoteAggregatorManager--InitializeControlGroupFromRegistry_--_2_--_lam.c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x18022EA48 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 *     ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022ECF8 (-DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x180231080 (-StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnregisterRpcEndpoints@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x180231170 (-UnregisterRpcEndpoints@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18015AAA8 (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V-$basic_string_view@DU-$char_tr.c)
 */

void __fastcall Microsoft::Diagnostics::TelemetryAssert::AssertEx(
        Microsoft::Diagnostics::TelemetryAssert *this,
        int a2)
{
  __int64 v2[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  v2[1] = 9LL;
  v2[0] = (__int64)"<unknown>";
  Microsoft::Diagnostics::TelemetryAssert::AssertWorker(this, retaddr, 1, a2, 0, v2);
}
