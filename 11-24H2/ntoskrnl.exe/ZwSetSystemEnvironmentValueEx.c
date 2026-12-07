/*
 * XREFs of ZwSetSystemEnvironmentValueEx
 * Callers:
 *     BiDeleteEfiVariable
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetSystemEnvironmentValueEx(
        PCUNICODE_STRING VariableName,
        PCGUID VendorGuid,
        PVOID Buffer,
        ULONG BufferLength,
        ULONG Attributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
