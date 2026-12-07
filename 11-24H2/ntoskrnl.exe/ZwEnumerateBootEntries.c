/*
 * XREFs of ZwEnumerateBootEntries
 * Callers:
 *     BiEnumerateBootEntries
 *     DifZwEnumerateBootEntriesWrapper
 *     ExpQueryPortableWorkspaceEfiLauncherInformation
 *     SiGetEspFromFirmware
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwEnumerateBootEntries(PVOID Buffer, PULONG BufferLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
