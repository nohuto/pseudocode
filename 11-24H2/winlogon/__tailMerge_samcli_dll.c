/*
 * XREFs of __tailMerge_samcli_dll @ 0x1400672D0
 * Callers:
 *     __imp_load_NetValidatePasswordPolicyFree @ 0x14006734F (__imp_load_NetValidatePasswordPolicyFree.c)
 *     __imp_load_NetValidatePasswordPolicy @ 0x140067361 (__imp_load_NetValidatePasswordPolicy.c)
 *     __imp_load_NetUserGetInfo @ 0x14006744C (__imp_load_NetUserGetInfo.c)
 *     __imp_load_NetLocalGroupAddMembers @ 0x1400676D2 (__imp_load_NetLocalGroupAddMembers.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14003A3A0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_samcli_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_samcli_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
