/*
 * XREFs of ZwCreateWnfStateName
 * Callers:
 *     ExpTrackTableInsertLimit
 *     PiUEventInitClientRegistrationContext
 *     PopCreateNotificationName
 *     PspAllocateAndQueryNotificationChannel
 *     PspAllocateAndQueryProcessNotificationChannel
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateWnfStateName(
        PWNF_STATE_NAME StateName,
        WNF_STATE_NAME_LIFETIME NameLifetime,
        WNF_DATA_SCOPE DataScope,
        BOOLEAN PersistData,
        PCWNF_TYPE_ID TypeId,
        ULONG MaximumStateSize,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
