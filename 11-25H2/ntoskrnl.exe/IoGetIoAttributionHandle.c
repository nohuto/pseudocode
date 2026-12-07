/*
 * XREFs of IoGetIoAttributionHandle
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS IoGetIoAttributionHandle(PIRP Irp, PVOID *IoAttributionHandle)
{
  __int64 v2; // rax
  NTSTATUS result; // eax

  v2 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
  if ( (Irp->AllocationFlags & 0x80u) != 0 || !v2 || (*(_BYTE *)(v2 + 2) & 0x40) == 0 )
  {
    return STATUS_NOT_FOUND;
  }
  result = 0;
  *IoAttributionHandle = *(PVOID *)(*((_QWORD *)&Irp->Tail.CompletionKey + 10) + 16LL);
  return result;
}
