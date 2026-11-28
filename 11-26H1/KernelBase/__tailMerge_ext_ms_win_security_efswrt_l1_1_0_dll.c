/*
 * XREFs of __tailMerge_ext_ms_win_security_efswrt_l1_1_0_dll @ 0x1801323EE
 * Callers:
 *     __imp_load_GetEnterpriseActionForCopy @ 0x18013246D (__imp_load_GetEnterpriseActionForCopy.c)
 *     __imp_load_ProtectFileToIdentity @ 0x18013247F (__imp_load_ProtectFileToIdentity.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180100DC0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_security_efswrt_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_security_efswrt_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
