/*
 * XREFs of NtAddDriverEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExpSetDriverEntry
 */

NTSTATUS NtAddDriverEntry(PEFI_DRIVER_ENTRY DriverEntry, PULONG Id)
{
  if ( dword_140EFF310 == 2 )
  {
    return ExpSetDriverEntry(1, DriverEntry, Id);
  }
  else
  {
    return STATUS_NOT_IMPLEMENTED;
  }
}
