/*
 * XREFs of ACPIFilterIrpStartDeviceCompletion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ACPIFilterIrpStartDeviceCompletion(__int64 a1, _IRP *a2, int a3)
{
  _WORK_QUEUE_ITEM *v4; // rcx
  __int64 v5; // rax

  a2->IoStatus.Status = a3;
  if ( a3 < 0 )
  {
    IofCompleteRequest(a2, 0);
  }
  else
  {
    *(_DWORD *)(a1 + 368) = 2;
    *(_QWORD *)(a1 + 48) = ACPIFilterIrpStartDeviceWorker;
    v4 = (_WORK_QUEUE_ITEM *)(a1 + 32);
    *(_QWORD *)(a1 + 56) = v4;
    v4->List.Flink = 0LL;
    v5 = *(_QWORD *)(a1 + 768);
    *(_QWORD *)(a1 + 72) = a2;
    *(_QWORD *)(a1 + 64) = v5;
    ExQueueWorkItem(v4, DelayedWorkQueue);
  }
}
