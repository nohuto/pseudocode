/*
 * XREFs of BCryptCreateHash
 * Callers:
 *     RtlGenerateClass5Guid
 *     sub_14090A118
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

NTSTATUS __stdcall BCryptCreateHash(
        BCRYPT_ALG_HANDLE hAlgorithm,
        BCRYPT_HASH_HANDLE *phHash,
        PUCHAR pbHashObject,
        ULONG cbHashObject,
        PUCHAR pbSecret,
        ULONG cbSecret,
        ULONG dwFlags)
{
  NTSTATUS v8; // ebx

  v8 = STATUS_NOT_IMPLEMENTED;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost) )
  {
    v8 = guard_dispatch_icall_no_overrides(hAlgorithm);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost);
  }
  return v8;
}
