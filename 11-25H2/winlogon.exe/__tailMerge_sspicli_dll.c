/*
 * XREFs of __tailMerge_sspicli_dll
 * Callers:
 *     __imp_load_ChangeAccountPasswordW
 *     __imp_load_FreeContextBuffer
 *     __imp_load_GetUserNameExW
 *     __imp_load_LogonUserExExW
 *     __imp_load_LsaCallAuthenticationPackage
 *     __imp_load_LsaConnectUntrusted
 *     __imp_load_LsaDeregisterLogonProcess
 *     __imp_load_LsaFreeReturnBuffer
 *     __imp_load_LsaGetLogonSessionData
 *     __imp_load_LsaLogonUser
 *     __imp_load_LsaLookupAuthenticationPackage
 *     __imp_load_LsaRegisterLogonProcess
 *     __imp_load_SeciAllocateAndSetCallFlags
 *     __imp_load_SeciAllocateAndSetIPAddress
 *     __imp_load_SeciFreeCallContext
 *     __imp_load_SeciIsProtectedUser
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_sspicli_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_sspicli_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
