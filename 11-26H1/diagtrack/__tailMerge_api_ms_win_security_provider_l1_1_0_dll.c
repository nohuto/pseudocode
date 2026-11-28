/*
 * XREFs of __tailMerge_api_ms_win_security_provider_l1_1_0_dll @ 0x1802030BD
 * Callers:
 *     __imp_load_SetSecurityInfo @ 0x18020313C (__imp_load_SetSecurityInfo.c)
 *     __imp_load_SetEntriesInAclW @ 0x18020314E (__imp_load_SetEntriesInAclW.c)
 *     __imp_load_GetSecurityInfo @ 0x180203160 (__imp_load_GetSecurityInfo.c)
 *     __imp_load_GetNamedSecurityInfoW @ 0x180203196 (__imp_load_GetNamedSecurityInfoW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18019DFD0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_security_provider_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_provider_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
