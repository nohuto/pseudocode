/*
 * XREFs of __delayLoadHelper2
 * Callers:
 *     __tailMerge_api_ms_win_core_com_l1_1_0_dll
 *     __tailMerge_api_ms_win_security_capability_l1_1_0_dll
 *     __tailMerge_ext_ms_win_core_resourcepolicy_l1_1_0_dll
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_1_dll
 *     __tailMerge_ext_ms_win_resourcemanager_gamemode_l1_2_0_dll
 *     __tailMerge_ext_ms_win_setupapi_classinstallers_l1_1_0_dll
 *     __tailMerge_ext_ms_win_setupapi_classinstallers_l1_1_2_dll
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+28h] [rbp-10h]

  LODWORD(v3) = _ResolveDelayLoadedAPIFlags;
  return ResolveDelayLoadedAPI((__int64)&_ImageBase, a1, _pfnDefaultDliFailureHook2, DelayLoadFailureHook, a2, v3);
}
