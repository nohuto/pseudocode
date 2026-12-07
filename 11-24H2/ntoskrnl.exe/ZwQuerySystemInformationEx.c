/*
 * XREFs of ZwQuerySystemInformationEx
 * Callers:
 *     PopCheckShutdownMarker
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySystemInformationEx(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID SystemInformation,
        ULONG SystemInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
