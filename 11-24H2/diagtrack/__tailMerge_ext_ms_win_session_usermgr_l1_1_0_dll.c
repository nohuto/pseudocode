/*
 * XREFs of __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x18019C55D
 * Callers:
 *     __imp_load_UMgrQueryUserToken @ 0x18019C5DC (__imp_load_UMgrQueryUserToken.c)
 *     __imp_load_UMgrEnumerateSessionUsers @ 0x18019C5EE (__imp_load_UMgrEnumerateSessionUsers.c)
 *     __imp_load_UMgrGetSessionActiveShellUserToken @ 0x18019C600 (__imp_load_UMgrGetSessionActiveShellUserToken.c)
 *     __imp_load_UMgrQueryUserContext @ 0x18019C612 (__imp_load_UMgrQueryUserContext.c)
 *     __imp_load_UMgrFreeSessionUsers @ 0x18019C630 (__imp_load_UMgrFreeSessionUsers.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18015BC30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_usermgr_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
