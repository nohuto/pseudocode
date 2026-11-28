/*
 * XREFs of ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180051C6C
 * Callers:
 *     ?CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18005093C (-CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$ch.c)
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180052370 (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180090BF0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed_::_2_::_lambda_1_::operator() @ 0x18018EB80 (_Microsoft--Diagnostics--RemoteAggregatorManager--CheckIfWatchdogElapsed_--_2_--_lambda_1_--oper.c)
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180263E74 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x180279AE0 (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x180292930 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180297760 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18029D2C8 (-ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV-$shared_ptr@UWa.c)
 *     ?ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x18029DA40 (-ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 *     ?OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BDA98 (-OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x1802DBA90 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1803596D8 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

// Hidden C++ exception states: #wind=1
WCHAR *__fastcall Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(WCHAR *a1)
{
  *(_OWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  std::wstring::_Construct<1,wchar_t *>(a1, L"%DiagtrackStorageRoot%\\Temp", 27LL);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(a1, 1, 0LL);
  std::wstring::append(a1, L"\\");
  return a1;
}
