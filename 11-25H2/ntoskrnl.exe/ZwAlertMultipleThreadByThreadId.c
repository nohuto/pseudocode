/*
 * XREFs of ZwAlertMultipleThreadByThreadId
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlertMultipleThreadByThreadId(
        PHANDLE MultipleThreadId,
        ULONG Count,
        PPS_ALERT_THREAD_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
