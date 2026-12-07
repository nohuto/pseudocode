/*
 * XREFs of NtModifyDriverEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExpSetDriverEntry
 */

NTSTATUS NtModifyDriverEntry(PEFI_DRIVER_ENTRY DriverEntry)
{
  if ( dword_140EFF2D0 == 2 )
  {
    return ExpSetDriverEntry(0, DriverEntry, 0LL);
  }
  else
  {
    return STATUS_NOT_IMPLEMENTED;
  }
}
