/*
 * XREFs of ZwDeleteWnfStateName
 * Callers:
 *     PiUEventFreeClientRegistrationContext
 *     PopFreeRegistration
 *     PspAllocateAndQueryNotificationChannel
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspJobDelete
 *     PspProcessDelete
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDeleteWnfStateName(PCWNF_STATE_NAME StateName)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
