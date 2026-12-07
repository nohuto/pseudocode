/*
 * XREFs of ZwCreatePagingFile
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreatePagingFile(
        PCUNICODE_STRING PageFileName,
        PLARGE_INTEGER MinimumSize,
        PLARGE_INTEGER MaximumSize,
        ULONG Priority)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
