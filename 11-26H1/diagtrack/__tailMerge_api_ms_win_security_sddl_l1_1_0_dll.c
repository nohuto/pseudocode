/*
 * XREFs of __tailMerge_api_ms_win_security_sddl_l1_1_0_dll @ 0x180201EC4
 * Callers:
 *     __imp_load_ConvertStringSidToSidW @ 0x180201F43 (__imp_load_ConvertStringSidToSidW.c)
 *     __imp_load_ConvertStringSecurityDescriptorToSecurityDescriptorW @ 0x1802024B6 (__imp_load_ConvertStringSecurityDescriptorToSecurityDescriptorW.c)
 *     __imp_load_ConvertSecurityDescriptorToStringSecurityDescriptorW @ 0x1802024EC (__imp_load_ConvertSecurityDescriptorToStringSecurityDescriptorW.c)
 *     __imp_load_ConvertSidToStringSidW @ 0x180202676 (__imp_load_ConvertSidToStringSidW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18019DFD0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_security_sddl_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_sddl_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
