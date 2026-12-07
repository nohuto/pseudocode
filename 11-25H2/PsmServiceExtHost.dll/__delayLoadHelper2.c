/*
 * XREFs of __delayLoadHelper2
 * Callers:
 *     __tailMerge_api_ms_win_appmodel_identity_l1_2_0_dll
 *     __tailMerge_api_ms_win_appmodel_runtime_internal_l1_1_2_dll
 *     __tailMerge_api_ms_win_appmodel_state_l1_2_0_dll
 *     __tailMerge_api_ms_win_dx_d3dkmt_l1_1_2_dll
 *     __tailMerge_api_ms_win_dx_d3dkmt_l1_1_3_dll
 *     __tailMerge_ext_ms_win_com_psmregister_l1_1_0_dll
 *     __tailMerge_ext_ms_win_core_resourcepolicyserver_l1_1_0_dll
 *     __tailMerge_ext_ms_win_core_resourcepolicyserver_l1_1_1_dll
 *     __tailMerge_ext_ms_win_core_storelicensing_l1_2_0_dll
 *     __tailMerge_ext_ms_win_core_xbrm_l1_1_0_dll
 *     __tailMerge_ext_ms_win_core_xbrm_l1_1_1_dll
 *     __tailMerge_ext_ms_win_dxcore_l1_1_0_dll
 *     __tailMerge_ext_ms_win_edputil_policy_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ntuser_gui_l1_3_0_dll
 *     __tailMerge_ext_ms_win_ntuser_message_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ntuser_windowstation_l1_1_0_dll
 *     __tailMerge_ext_ms_win_security_efswrt_l1_1_2_dll
 *     __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll
 *     __tailMerge_ext_ms_win_session_usertoken_l1_1_0_dll
 *     __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll
 *     __tailMerge_ext_ms_win_sysmain_plmapi_l1_1_0_dll
 *     __tailMerge_ext_ms_win_sysmain_plmapi_l1_1_1_dll
 *     __tailMerge_feclient_dll
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+28h] [rbp-10h]

  LODWORD(v3) = _ResolveDelayLoadedAPIFlags;
  return ResolveDelayLoadedAPI((__int64)&_ImageBase, a1, _pfnDefaultDliFailureHook2, DelayLoadFailureHook, a2, v3);
}
