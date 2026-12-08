/*
 * XREFs of IopQueueWorkItemProlog
 * Callers:
 *     IoQueueWorkItemToNode
 *     IoTryQueueWorkItem
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall IopQueueWorkItemProlog(PIO_WORKITEM a1, int a2, __int64 a3, __int64 a4)
{
  int v8; // r12d
  _ETHREAD *CurrentThread; // r15
  _ETHREAD *WorkOnBehalfThread; // r14
  __int64 result; // rax
  KIRQL v12; // al
  KIRQL v13; // r13
  _GUID *Flink; // rcx

  if ( (IopFunctionPointerMask & 4) != 0 && (IopIrpExtensionStatus & 1) != 0 && KeGetCurrentIrql() < 2u )
  {
    Flink = (_GUID *)KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink;
    if ( Flink )
    {
      a1->ActivityId = *Flink;
    }
    else
    {
      a1->ActivityId = 0LL;
    }
  }
  else
  {
    a1->ActivityId = 0LL;
  }
  if ( (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
  {
    v8 = 0;
    CurrentThread = (_ETHREAD *)KeGetCurrentThread();
    WorkOnBehalfThread = (_ETHREAD *)CurrentThread->WorkOnBehalfThread;
    if ( WorkOnBehalfThread && CurrentThread != (_ETHREAD *)KeGetCurrentThread() )
    {
      v12 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
      WorkOnBehalfThread = (_ETHREAD *)CurrentThread->WorkOnBehalfThread;
      v13 = v12;
      if ( WorkOnBehalfThread )
      {
        ObfReferenceObjectWithTag(CurrentThread->WorkOnBehalfThread, 'tlfD');
        v8 = 1;
      }
      ExReleaseSpinLockShared(&PspThreadWorkOnBehalfLock, v13);
    }
    a1->WorkOnBehalfThread = WorkOnBehalfThread;
    if ( WorkOnBehalfThread )
    {
      if ( !v8 )
      {
        ObfReferenceObjectWithTag(WorkOnBehalfThread, 'tlfD');
      }
    }
    else if ( KeGetCurrentThread()->ApcState.Process[1].Padding[3] || PopEnergyEstimationEnabled )
    {
      ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
      a1->WorkOnBehalfThread = CurrentThread;
    }
  }
  ObfReferenceObjectWithTag(a1->IoObject, 'tlfD');
  a1->Routine = (void (__fastcall *)(void *, void *, _IO_WORKITEM *))a3;
  a1->Context = (void *)a4;
  a1->InsertTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  result = (__int64)a1;
  a1->QueueType = a2;
  return result;
}
