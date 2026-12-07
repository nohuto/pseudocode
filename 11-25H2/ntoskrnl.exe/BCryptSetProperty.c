/*
 * XREFs of BCryptSetProperty
 * Callers:
 *     SecureDump_SymmetricEncryptionSetup
 *     SmCrEncStart
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

NTSTATUS __stdcall BCryptSetProperty(
        BCRYPT_HANDLE hObject,
        LPCWSTR pszProperty,
        PUCHAR pbInput,
        ULONG cbInput,
        ULONG dwFlags)
{
  NTSTATUS v9; // ebx
  int v11; // [rsp+20h] [rbp-18h]

  v9 = STATUS_NOT_IMPLEMENTED;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost) )
  {
    v11 = 0;
    v9 = guard_dispatch_icall_no_overrides((__int64)hObject, pszProperty, pbInput, cbInput, v11);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost);
  }
  return v9;
}
