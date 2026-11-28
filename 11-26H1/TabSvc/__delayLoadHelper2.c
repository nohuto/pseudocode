/*
 * XREFs of __delayLoadHelper2 @ 0x1800366E0
 * Callers:
 *     __tailMerge_api_ms_win_service_core_l1_1_0_dll @ 0x180016902 (__tailMerge_api_ms_win_service_core_l1_1_0_dll.c)
 *     __tailMerge_api_ms_win_service_management_l1_1_0_dll @ 0x18001699F (__tailMerge_api_ms_win_service_management_l1_1_0_dll.c)
 *     __tailMerge_api_ms_win_service_management_l2_1_0_dll @ 0x180016A4E (__tailMerge_api_ms_win_service_management_l2_1_0_dll.c)
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll @ 0x180016AEB (__tailMerge_api_ms_win_security_sddl_l1_1_0_dll.c)
 *     __tailMerge_user32_dll @ 0x180016B9A (__tailMerge_user32_dll.c)
 *     __tailMerge_hid_dll @ 0x180016C49 (__tailMerge_hid_dll.c)
 *     __tailMerge_wtsapi32_dll @ 0x180016CD4 (__tailMerge_wtsapi32_dll.c)
 *     __tailMerge_userenv_dll @ 0x180016D95 (__tailMerge_userenv_dll.c)
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_6_dll @ 0x180016E32 (__tailMerge_ext_ms_win_session_winsta_l1_1_6_dll.c)
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll @ 0x180016F66 (__tailMerge_ext_ms_win_session_winsta_l1_1_0_dll.c)
 *     __tailMerge_coremessaging_dll @ 0x180016FF1 (__tailMerge_coremessaging_dll.c)
 *     __tailMerge_api_ms_win_rtcore_ntuser_window_l1_1_0_dll @ 0x1800170B2 (__tailMerge_api_ms_win_rtcore_ntuser_window_l1_1_0_dll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(
           &_ImageBase,
           a1,
           _pfnDefaultDliFailureHook2,
           DelayLoadFailureHook,
           a2,
           _ResolveDelayLoadedAPIFlags);
}
