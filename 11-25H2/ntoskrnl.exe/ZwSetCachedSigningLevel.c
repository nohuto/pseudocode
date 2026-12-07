/*
 * XREFs of ZwSetCachedSigningLevel
 * Callers:
 *     sub_140A08BE4
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetCachedSigningLevel(
        ULONG Flags,
        SE_SIGNING_LEVEL InputSigningLevel,
        PHANDLE SourceFiles,
        ULONG SourceFileCount,
        HANDLE TargetFile)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
