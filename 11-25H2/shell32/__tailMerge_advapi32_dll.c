/*
 * XREFs of __tailMerge_advapi32_dll @ 0x180238AA9
 * Callers:
 *     __imp_load_CreateProcessWithLogonW @ 0x180238B28 (__imp_load_CreateProcessWithLogonW.c)
 *     __imp_load_DuplicateEncryptionInfoFile @ 0x180238B3A (__imp_load_DuplicateEncryptionInfoFile.c)
 *     __imp_load_EncryptedFileKeyInfo @ 0x180238B4C (__imp_load_EncryptedFileKeyInfo.c)
 *     __imp_load_FreeEncryptedFileKeyInfo @ 0x180238B5E (__imp_load_FreeEncryptedFileKeyInfo.c)
 *     __imp_load_CommandLineFromMsiDescriptor @ 0x180238B70 (__imp_load_CommandLineFromMsiDescriptor.c)
 *     __imp_load_OperationEnd @ 0x180238B82 (__imp_load_OperationEnd.c)
 *     __imp_load_OperationStart @ 0x180238B94 (__imp_load_OperationStart.c)
 *     __imp_load_EncryptFileW @ 0x180238BA6 (__imp_load_EncryptFileW.c)
 *     __imp_load_DecryptFileW @ 0x180238BB8 (__imp_load_DecryptFileW.c)
 *     __imp_load_GetUserNameW @ 0x180238BCA (__imp_load_GetUserNameW.c)
 *     __imp_load_TreeSetNamedSecurityInfoW @ 0x180238BDC (__imp_load_TreeSetNamedSecurityInfoW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_advapi32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_advapi32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
