/*
 * XREFs of IoGetFsZeroingOffset
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS IoGetFsZeroingOffset(PIRP Irp, PULONG ZeroingOffset)
{
  __int64 v2; // rax
  NTSTATUS result; // eax

  v2 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
  if ( (Irp->AllocationFlags & 0x80u) != 0 || !v2 || (*(_BYTE *)(v2 + 2) & 0x10) == 0 )
  {
    return STATUS_NOT_FOUND;
  }
  result = 0;
  *ZeroingOffset = *(_DWORD *)(*((_QWORD *)&Irp->Tail.CompletionKey + 10) + 40LL);
  return result;
}
