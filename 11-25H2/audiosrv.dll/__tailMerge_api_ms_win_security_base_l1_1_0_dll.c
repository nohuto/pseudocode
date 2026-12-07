/*
 * XREFs of __tailMerge_api_ms_win_security_base_l1_1_0_dll
 * Callers:
 *     __imp_load_AddAccessAllowedAce
 *     __imp_load_AddAce
 *     __imp_load_AllocateAndInitializeSid
 *     __imp_load_CheckTokenMembership
 *     __imp_load_CopySid
 *     __imp_load_FreeSid
 *     __imp_load_GetAce
 *     __imp_load_GetAclInformation
 *     __imp_load_GetKernelObjectSecurity
 *     __imp_load_GetLengthSid
 *     __imp_load_GetSecurityDescriptorControl
 *     __imp_load_GetSecurityDescriptorDacl
 *     __imp_load_GetSecurityDescriptorGroup
 *     __imp_load_GetSecurityDescriptorLength
 *     __imp_load_GetSecurityDescriptorOwner
 *     __imp_load_GetSecurityDescriptorSacl
 *     __imp_load_GetSidLengthRequired
 *     __imp_load_GetSidSubAuthority
 *     __imp_load_GetTokenInformation
 *     __imp_load_InitializeAcl
 *     __imp_load_InitializeSecurityDescriptor
 *     __imp_load_InitializeSid
 *     __imp_load_IsValidSid
 *     __imp_load_MakeAbsoluteSD
 *     __imp_load_MakeSelfRelativeSD
 *     __imp_load_RevertToSelf
 *     __imp_load_SetSecurityDescriptorDacl
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_security_base_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_base_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
