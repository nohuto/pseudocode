/*
 * XREFs of ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     ??R_lambda_978ceef547c46fbec2a39ea50449d8c7_@@QEBAJPEAG_KPEA_K@Z
 *     ?DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z
 *     ?EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG2AEAVAutoEscalationResultsList@123@@Z
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z
 *     ?Initialize@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJK@Z
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 *     GetSidStringFromToken
 *     IsUserAssignedAccessSingleApp
 * Callees:
 *     ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z
 */

__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>(this, a2, a3, a4, v5, retaddr);
}
