/*
 * XREFs of CleanupPendingIrpQ
 * Callers:
 *     ExitIrpThreadAndQueue
 * Callees:
 *     <none>
 */

PIRP __fastcall CleanupPendingIrpQ(__int64 a1)
{
  _IO_CSQ *v1; // rdi
  PIRP result; // rax
  _IRP *v3; // rbx

  v1 = (_IO_CSQ *)(a1 + 584);
  while ( 1 )
  {
    result = IoCsqRemoveNextIrp(v1, 0LL);
    v3 = result;
    if ( !result )
    {
      break;
    }
    ExFreePool(result->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink);
    v3->IoStatus.Information = 0LL;
    v3->IoStatus.Status = STATUS_CANCELLED;
    IofCompleteRequest(v3, 0);
  }
  return result;
}
