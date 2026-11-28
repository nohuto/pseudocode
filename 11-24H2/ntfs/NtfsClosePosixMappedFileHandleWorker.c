/*
 * XREFs of NtfsClosePosixMappedFileHandleWorker @ 0x140277BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsClosePosixMappedFileHandleWorker(HANDLE *P)
{
  ZwClose(*P);
  ExFreePoolWithTag(P, 0);
}
