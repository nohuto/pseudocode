/*
 * XREFs of IoGetCopyInformationExtension
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS IoGetCopyInformationExtension(PIRP Irp, PCOPY_INFORMATION CopyInformation)
{
  __int64 v2; // rax
  NTSTATUS result; // eax

  v2 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
  if ( (Irp->AllocationFlags & 0x80u) != 0 || !v2 || !_bittest16((const signed __int16 *)(v2 + 2), 9u) )
  {
    return STATUS_NOT_FOUND;
  }
  result = 0;
  *CopyInformation = *(PCOPY_INFORMATION)(*((_QWORD *)&Irp->Tail.CompletionKey + 10) + 64LL);
  return result;
}
