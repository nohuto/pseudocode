/*
 * XREFs of IoPropagateActivityIdToThread
 * Callers:
 *     <none>
 * Callees:
 *     IoGetActivityIdIrp
 */

NTSTATUS IoPropagateActivityIdToThread(PIRP Irp, LPGUID PropagatedId, LPCGUID *OriginalId)
{
  __int64 v3; // rax
  struct _KTHREAD *CurrentThread; // rcx
  const GUID *Flink; // rax

  v3 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
  if ( (Irp->AllocationFlags & 0x80u) != 0 || !v3 || (*(_BYTE *)(v3 + 2) & 1) == 0 )
  {
    return STATUS_NOT_FOUND;
  }
  IoGetActivityIdIrp(Irp, PropagatedId);
  CurrentThread = KeGetCurrentThread();
  Flink = (const GUID *)CurrentThread[1].WaitBlock[1].WaitListEntry.Flink;
  CurrentThread[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)PropagatedId;
  *OriginalId = Flink;
  return 0;
}
