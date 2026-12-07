/*
 * XREFs of BCryptOpenAlgorithmProvider
 * Callers:
 *     RtlGenerateClass5Guid
 *     SecureDump_EncryptSymmetricKeyWithPublicKey
 *     SecureDump_SymmetricEncryptionSetup
 *     SmCrEncStart
 *     sub_14081CE84
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

NTSTATUS __stdcall BCryptOpenAlgorithmProvider(
        BCRYPT_ALG_HANDLE *phAlgorithm,
        LPCWSTR pszAlgId,
        LPCWSTR pszImplementation,
        ULONG dwFlags)
{
  NTSTATUS v5; // ebx

  v5 = STATUS_NOT_IMPLEMENTED;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost) )
  {
    v5 = guard_dispatch_icall_no_overrides(phAlgorithm);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost);
  }
  return v5;
}
