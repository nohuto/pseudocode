/*
 * XREFs of BCryptCloseAlgorithmProvider
 * Callers:
 *     RtlGenerateClass5Guid
 *     SecureDump_EncryptSymmetricKeyWithPublicKey
 *     SecureDump_Init
 *     SecureDump_ReInitialize
 *     SmCrEncCleanup
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 */

NTSTATUS __stdcall BCryptCloseAlgorithmProvider(BCRYPT_ALG_HANDLE hAlgorithm, ULONG dwFlags)
{
  NTSTATUS v3; // ebx

  v3 = STATUS_NOT_IMPLEMENTED;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost) )
  {
    v3 = guard_dispatch_icall_no_overrides((__int64)hAlgorithm, 0LL);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(SepBCryptExtensionHost + 88));
  }
  return v3;
}
