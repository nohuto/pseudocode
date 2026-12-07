/*
 * XREFs of IoQueueWorkItemEx
 * Callers:
 *     PnpDeviceCompletionRequestDestroy
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExQueueWorkItemFromIo
 *     ExReleaseSpinLockShared
 *     ObfReferenceObjectWithTag
 */

void __stdcall IoQueueWorkItemEx(
        PIO_WORKITEM IoWorkItem,
        PIO_WORKITEM_ROUTINE_EX WorkerRoutine,
        WORK_QUEUE_TYPE QueueType,
        PVOID Context)
{
  _ETHREAD *CurrentThread; // rsi
  int v9; // ebp
  _ETHREAD *WorkOnBehalfThread; // rdi
  KIRQL v11; // al
  KIRQL v12; // r14
  _GUID *Flink; // rcx

  if ( (IopFunctionPointerMask & 4) != 0 && (IopIrpExtensionStatus & 1) != 0 && KeGetCurrentIrql() < 2u )
  {
    Flink = (_GUID *)KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink;
    if ( Flink )
    {
      IoWorkItem->ActivityId = *Flink;
    }
    else
    {
      IoWorkItem->ActivityId = 0LL;
    }
  }
  else
  {
    IoWorkItem->ActivityId = 0LL;
  }
  if ( (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
  {
    CurrentThread = (_ETHREAD *)KeGetCurrentThread();
    v9 = 0;
    WorkOnBehalfThread = (_ETHREAD *)CurrentThread->WorkOnBehalfThread;
    if ( WorkOnBehalfThread && CurrentThread != (_ETHREAD *)KeGetCurrentThread() )
    {
      v11 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
      WorkOnBehalfThread = (_ETHREAD *)CurrentThread->WorkOnBehalfThread;
      v12 = v11;
      if ( WorkOnBehalfThread )
      {
        ObfReferenceObjectWithTag(CurrentThread->WorkOnBehalfThread, 'tlfD');
        v9 = 1;
      }
      ExReleaseSpinLockShared(&PspThreadWorkOnBehalfLock, v12);
    }
    IoWorkItem->WorkOnBehalfThread = WorkOnBehalfThread;
    if ( WorkOnBehalfThread )
    {
      if ( !v9 )
      {
        ObfReferenceObjectWithTag(WorkOnBehalfThread, 'tlfD');
      }
    }
    else if ( KeGetCurrentThread()->ApcState.Process[1].Padding[3] || PopEnergyEstimationEnabled )
    {
      ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
      IoWorkItem->WorkOnBehalfThread = CurrentThread;
    }
  }
  ObfReferenceObjectWithTag(IoWorkItem->IoObject, 'tlfD');
  IoWorkItem->Routine = (void (__fastcall *)(void *, void *, _IO_WORKITEM *))WorkerRoutine;
  IoWorkItem->Context = Context;
  IoWorkItem->InsertTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  IoWorkItem->QueueType = QueueType;
  ExQueueWorkItemFromIo(IoWorkItem, QueueType);
}
