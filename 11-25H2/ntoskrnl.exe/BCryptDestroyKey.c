/*
 * XREFs of BCryptDestroyKey
 * Callers:
 *     SecureDump_EncryptSymmetricKeyWithPublicKey
 *     SecureDump_Init
 *     SecureDump_ReInitialize
 *     SmCrEncCleanup
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 */

NTSTATUS __stdcall BCryptDestroyKey(BCRYPT_KEY_HANDLE hKey)
{
  NTSTATUS v2; // ebx

  v2 = STATUS_NOT_IMPLEMENTED;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost) )
  {
    v2 = guard_dispatch_icall_no_overrides((__int64)hKey);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(SepBCryptExtensionHost + 88));
  }
  return v2;
}
