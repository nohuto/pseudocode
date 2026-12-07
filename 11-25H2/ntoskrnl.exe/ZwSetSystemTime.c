/*
 * XREFs of ZwSetSystemTime
 * Callers:
 *     DifZwSetSystemTimeWrapper
 *     ExpTimeZoneInitSiloState
 *     ExpTimeZoneWork
 *     Phase1InitializationDiscard
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetSystemTime(PLARGE_INTEGER SystemTime, PLARGE_INTEGER PreviousTime)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
