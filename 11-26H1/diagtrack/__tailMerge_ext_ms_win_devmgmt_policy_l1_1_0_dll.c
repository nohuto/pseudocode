/*
 * XREFs of __tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll @ 0x180200BB2
 * Callers:
 *     __imp_load_PolicyManager_GetPolicyString @ 0x180200C31 (__imp_load_PolicyManager_GetPolicyString.c)
 *     __imp_load_PolicyManager_GetPolicyInt @ 0x180200C43 (__imp_load_PolicyManager_GetPolicyInt.c)
 *     __imp_load_PolicyManager_FreeStringValue @ 0x180200C55 (__imp_load_PolicyManager_FreeStringValue.c)
 *     __imp_load_PolicyManager_IsPolicySetByMobileDeviceManager @ 0x1802288ED (__imp_load_PolicyManager_IsPolicySetByMobileDeviceManager.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18019DFD0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_devmgmt_policy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
