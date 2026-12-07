/*
 * XREFs of NtAddBootEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExpSetBootEntry
 */

NTSTATUS NtAddBootEntry(PBOOT_ENTRY BootEntry, PULONG Id)
{
  if ( dword_140EFF310 == 2 )
  {
    return ExpSetBootEntry(1, BootEntry, (unsigned __int64)Id);
  }
  else
  {
    return STATUS_NOT_IMPLEMENTED;
  }
}
