/*
 * XREFs of IoGetBootDiskInformation
 * Callers:
 *     <none>
 * Callees:
 *     IopGetBootDiskInformation
 */

NTSTATUS __stdcall IoGetBootDiskInformation(PBOOTDISK_INFORMATION BootDiskInformation, ULONG Size)
{
  if ( (unsigned int)InitializationPhase < 2 )
  {
    return IopGetBootDiskInformation((__int64)BootDiskInformation, Size);
  }
  else
  {
    return STATUS_TOO_LATE;
  }
}
