/*
 * XREFs of PiSwIrpCancelStartCreate
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     KeLeaveCriticalRegion
 *     KeReleaseQueuedSpinLock
 *     PiSwLock
 */

void __fastcall PiSwIrpCancelStartCreate(__int64 a1, IRP *a2)
{
  char v3; // di
  _QWORD *FsContext2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = 0;
  FsContext2 = a2->Tail.Overlay.CurrentStackLocation->FileObject->FsContext2;
  KeReleaseQueuedSpinLock(7uLL, a2->CancelIrql);
  PiSwLock(v6, v5);
  if ( FsContext2[18] )
  {
    FsContext2[18] = 0LL;
    v3 = 1;
  }
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  if ( v3 )
  {
    a2->IoStatus.Information = 0LL;
    a2->IoStatus.Status = STATUS_CANCELLED;
    IofCompleteRequest(a2, 0);
  }
}
