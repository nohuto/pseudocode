/*
 * XREFs of ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x18004EFF0
 * Callers:
 *     wil_QueryFeatureState @ 0x18004EEB4 (wil_QueryFeatureState.c)
 *     ?FailFastInLoaderCallout@details@wil@@YAXXZ @ 0x180064620 (-FailFastInLoaderCallout@details@wil@@YAXXZ.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x180067A50 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z @ 0x180067AA0 (-RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z.c)
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18006874C (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 *     ?WilInternalTelAssertUM@details@wil@@YAXPEBDPEBX@Z @ 0x1800696D0 (-WilInternalTelAssertUM@details@wil@@YAXPEBDPEBX@Z.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x18006A4D8 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     wil_details_NtQueryWnfStateData @ 0x18006A538 (wil_details_NtQueryWnfStateData.c)
 *     wil_details_NtUpdateWnfStateData @ 0x18006A5B0 (wil_details_NtUpdateWnfStateData.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x1802E4C00 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800425B8 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 */

FARPROC __fastcall wil_details_GetNtDllProcedureAddress(const char *a1)
{
  HMODULE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  return GetProcAddress(NtDllModuleHandle, a1);
}
