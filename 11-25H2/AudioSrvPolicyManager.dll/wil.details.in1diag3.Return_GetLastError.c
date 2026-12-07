/*
 * XREFs of ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     ?CreateLowRightsRegistryKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z
 *     ?ResetAllApplicationSpecificEndpoints@CWindowsPolicyManager@@UEAAJPEAX@Z
 *     ?RpcClientProcessSessionId@@YAJPEAXPEAK1@Z
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 *     ?RpcTryInitializeUserSettings@@YAJPEAVTSSession@@@Z
 *     ?RuntimeClassInitialize@CApplication@@QEAAJPEBG_KK@Z
 *     ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CProcess@@QEAAJPEAXKKPEBG1_K1H1HHHHHHHH_NHH@Z
 *     ?RuntimeClassInitialize@CWindowsPolicyManager@@QEAAJXZ
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 *     ?TsSessionRefreshSessionInformation@@YAJPEAVTSSession@@@Z
 *     ?TsSessionRefreshUserSid@@YAJPEAVTSSession@@@Z
 *     TS_SessionGetAudioProtocol
 *     wil::init_once_nothrow__lambda_b2025209d5eaef5f99f9deda65cc799e___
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
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>((__int64)this, (unsigned int)a2, a3, (__int64)a4, v5, retaddr);
}
