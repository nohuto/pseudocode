/*
 * XREFs of NtSerializeBoot
 * Callers:
 *     <none>
 * Callees:
 *     PnpSerializeBoot
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSerializeBoot(void)
{
  if ( KeGetCurrentThread()->PreviousMode != 1 )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( SeSinglePrivilegeCheck(SeTcbPrivilege, 1) )
  {
    return PnpSerializeBoot();
  }
  return STATUS_PRIVILEGE_NOT_HELD;
}
