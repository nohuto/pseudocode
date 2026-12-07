/*
 * XREFs of ZwSetInformationSymbolicLink
 * Callers:
 *     ObpInitializeRootNamespace
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetInformationSymbolicLink(
        HANDLE LinkHandle,
        SYMBOLIC_LINK_INFO_CLASS SymbolicLinkInformationClass,
        PVOID SymbolicLinkInformation,
        ULONG SymbolicLinkInformationLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
