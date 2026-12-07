/*
 * XREFs of ZwQueryWnfStateNameInformation
 * Callers:
 *     DbgkpStartSystemErrorHandler
 *     RtlRaiseCustomSystemEventTrigger
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryWnfStateNameInformation(
        PCWNF_STATE_NAME StateName,
        WNF_STATE_NAME_INFORMATION NameInfoClass,
        PCSID ExplicitScope,
        PVOID Buffer,
        ULONG BufferLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
