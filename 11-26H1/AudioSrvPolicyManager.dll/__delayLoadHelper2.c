/*
 * XREFs of __delayLoadHelper2
 * Callers:
 *     __tailMerge_api_ms_win_appmodel_identity_l1_2_0_dll
 *     __tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll
 *     __tailMerge_api_ms_win_security_capability_l1_1_0_dll
 *     __tailMerge_api_ms_win_security_lsalookup_l2_1_0_dll
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll
 *     __tailMerge_api_ms_win_shcore_taskpool_l1_1_0_dll
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_1_dll
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll
 *     __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll
 *     __tailMerge_mmdevapi_dll
 *     __tailMerge_oleaut32_dll
 *     __tailMerge_ondemandbrokerclient_dll
 *     __tailMerge_powrprof_dll
 *     __tailMerge_rpcrt4_dll
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+28h] [rbp-10h]

  LODWORD(v3) = _ResolveDelayLoadedAPIFlags;
  return ResolveDelayLoadedAPI((__int64)&_ImageBase, a1, _pfnDefaultDliFailureHook2, DelayLoadFailureHook, a2, v3);
}
