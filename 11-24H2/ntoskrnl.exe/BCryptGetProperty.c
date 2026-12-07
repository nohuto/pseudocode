/*
 * XREFs of BCryptGetProperty
 * Callers:
 *     RtlGenerateClass5Guid
 *     SecureDump_EncryptSymmetricKeyWithPublicKey
 *     SecureDump_SymmetricEncryptionSetup
 *     SmCrEncStart
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

NTSTATUS __stdcall BCryptGetProperty(
        BCRYPT_HANDLE hObject,
        LPCWSTR pszProperty,
        PUCHAR pbOutput,
        ULONG cbOutput,
        ULONG *pcbResult,
        ULONG dwFlags)
{
  NTSTATUS v7; // ebx

  v7 = STATUS_NOT_IMPLEMENTED;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost) )
  {
    v7 = guard_dispatch_icall_no_overrides(hObject);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost);
  }
  return v7;
}
