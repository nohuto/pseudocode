/*
 * XREFs of __delayLoadHelper2
 * Callers:
 *     __tailMerge_api_ms_win_appmodel_identity_l1_2_0_dll
 *     __tailMerge_api_ms_win_appmodel_runtime_l1_1_0_dll
 *     __tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll
 *     __tailMerge_api_ms_win_appmodel_unlock_l1_1_0_dll
 *     __tailMerge_api_ms_win_audiocore_spatial_config_l1_1_0_dll
 *     __tailMerge_api_ms_win_core_com_l1_1_0_dll
 *     __tailMerge_api_ms_win_core_featurestaging_l1_1_0_dll
 *     __tailMerge_api_ms_win_core_winrt_error_l1_1_0_dll
 *     __tailMerge_api_ms_win_core_winrt_error_l1_1_1_dll
 *     __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll
 *     __tailMerge_api_ms_win_devices_config_l1_1_1_dll
 *     __tailMerge_api_ms_win_devices_query_l1_1_0_dll
 *     __tailMerge_api_ms_win_power_base_l1_1_0_dll
 *     __tailMerge_api_ms_win_power_setting_l1_1_0_dll
 *     __tailMerge_api_ms_win_security_base_l1_1_0_dll
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll
 *     __tailMerge_api_ms_win_service_core_l1_1_0_dll
 *     __tailMerge_api_ms_win_shcore_stream_l1_1_0_dll
 *     __tailMerge_api_ms_win_shcore_taskpool_l1_1_0_dll
 *     __tailMerge_comppkgsup_dll
 *     __tailMerge_devobj_dll
 *     __tailMerge_ext_ms_onecore_appmodel_staterepository_internal_l1_1_3_dll
 *     __tailMerge_ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_dll
 *     __tailMerge_ext_ms_win_audiocore_pal_l1_2_0_dll
 *     __tailMerge_ext_ms_win_audiocore_policymanager_l1_1_0_dll
 *     __tailMerge_ext_ms_win_audiocore_policymanager_l1_1_1_dll
 *     __tailMerge_ext_ms_win_audiocore_spatial_l1_1_0_dll
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll
 *     __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll
 *     __tailMerge_faultrep_dll
 *     __tailMerge_hid_dll
 *     __tailMerge_hrtfapo_dll
 *     __tailMerge_ksuser_dll
 *     __tailMerge_mmdevapi_dll
 *     __tailMerge_oleaut32_dll
 *     __tailMerge_propsys_dll
 *     __tailMerge_rmclient_dll
 *     __tailMerge_ssdm_dll
 *     __tailMerge_umpdc_dll
 *     __tailMerge_xmllite_dll
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+28h] [rbp-10h]

  LODWORD(v3) = _ResolveDelayLoadedAPIFlags;
  return ResolveDelayLoadedAPI((__int64)&_ImageBase, a1, _pfnDefaultDliFailureHook2, DelayLoadFailureHook, a2, v3);
}
