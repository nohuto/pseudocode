/*
 * XREFs of ZwAccessCheckAndAuditAlarm
 * Callers:
 *     DifZwAccessCheckAndAuditAlarmWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAccessCheckAndAuditAlarm(
        PCUNICODE_STRING SubsystemName,
        PVOID HandleId,
        PCUNICODE_STRING ObjectTypeName,
        PCUNICODE_STRING ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ACCESS_MASK DesiredAccess,
        PGENERIC_MAPPING GenericMapping,
        BOOLEAN ObjectCreation,
        PACCESS_MASK GrantedAccess,
        PNTSTATUS AccessStatus,
        PBOOLEAN GenerateOnClose)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
