/*
 * XREFs of ZwQueryInformationByName
 * Callers:
 *     SdbpGetFileTimestamp
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInformationByName(
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
