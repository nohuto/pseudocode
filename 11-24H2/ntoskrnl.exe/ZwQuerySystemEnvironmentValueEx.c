/*
 * XREFs of ZwQuerySystemEnvironmentValueEx
 * Callers:
 *     BiDeleteEfiVariable
 *     SepRmVerifyLsaProtectionLevel
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySystemEnvironmentValueEx(
        PCUNICODE_STRING VariableName,
        PCGUID VendorGuid,
        PVOID Buffer,
        PULONG BufferLength,
        PULONG Attributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
