/*
 * XREFs of __delayLoadHelper2
 * Callers:
 *     __tailMerge_api_ms_win_rtcore_ntuser_private_l1_1_2_dll
 *     __tailMerge_api_ms_win_security_lsalookup_l1_1_0_dll
 *     __tailMerge_api_ms_win_security_lsalookup_l1_1_2_dll
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll
 *     __tailMerge_authz_dll
 *     __tailMerge_credui_dll
 *     __tailMerge_dsreg_dll
 *     __tailMerge_ext_ms_win_advapi32_eventlog_l1_1_0_dll
 *     __tailMerge_ext_ms_win_advapi32_shutdown_l1_1_0_dll
 *     __tailMerge_ext_ms_win_composition_init_l1_1_0_dll
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_1_dll
 *     __tailMerge_ext_ms_win_gui_uxinit_l1_1_0_dll
 *     __tailMerge_ext_ms_win_gui_uxinit_l1_1_1_dll
 *     __tailMerge_ext_ms_win_ntuser_dialogbox_l1_1_3_dll
 *     __tailMerge_ext_ms_win_ntuser_keyboard_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ntuser_message_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ntuser_misc_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ntuser_private_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ntuser_private_l1_1_1_dll
 *     __tailMerge_ext_ms_win_ntuser_window_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ntuser_windowclass_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ntuser_windowclass_l1_1_1_dll
 *     __tailMerge_ext_ms_win_ntuser_windowstation_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ntuser_windowstation_l1_1_1_dll
 *     __tailMerge_ext_ms_win_rtcore_ntuser_iam_l1_1_2_dll
 *     __tailMerge_ext_ms_win_rtcore_ntuser_sysparams_l1_1_0_dll
 *     __tailMerge_ext_ms_win_rtcore_ntuser_usersecurity_l1_1_0_dll
 *     __tailMerge_ext_ms_win_security_crosscontainerauthhelper_l1_1_0_dll
 *     __tailMerge_ext_ms_win_session_candidateaccountmgr_l1_1_0_dll
 *     __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll
 *     __tailMerge_ext_ms_win_session_winlogon_l1_1_0_dll
 *     __tailMerge_ext_ms_win_session_winlogon_l1_1_1_dll
 *     __tailMerge_ext_ms_win_session_winlogon_l1_1_2_dll
 *     __tailMerge_ext_ms_win_session_winlogon_notify_l1_1_0_dll
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_2_dll
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_3_dll
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_4_dll
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_5_dll
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_6_dll
 *     __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll
 *     __tailMerge_ext_ms_win_sysmain_pfapi_l1_1_0_dll
 *     __tailMerge_ext_ms_win_winlogon_mincreds_l1_1_0_dll
 *     __tailMerge_faultrep_dll
 *     __tailMerge_mpr_dll
 *     __tailMerge_naturalauthclient_dll
 *     __tailMerge_netutils_dll
 *     __tailMerge_profapi_dll
 *     __tailMerge_samcli_dll
 *     __tailMerge_sspicli_dll
 *     __tailMerge_userenv_dll
 *     __tailMerge_wkscli_dll
 *     __tailMerge_wtsapi32_dll
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+28h] [rbp-10h]

  LODWORD(v3) = _ResolveDelayLoadedAPIFlags;
  return ResolveDelayLoadedAPI((__int64)&_ImageBase, a1, _pfnDefaultDliFailureHook2, DelayLoadFailureHook, a2, v3);
}
