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

__int64 __fastcall IopQueueWorkItemProlog(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v8; // r12d
  struct _KTHREAD *CurrentThread; // r15
  PVOID Object; // r14
  __int64 result; // rax
  KIRQL v12; // al
  KIRQL v13; // r13
  struct _LIST_ENTRY *Flink; // rcx

  if ( (IopFunctionPointerMask & 4) != 0 && (IopIrpExtensionStatus & 1) != 0 && KeGetCurrentIrql() < 2u )
  {
    Flink = KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink;
    if ( Flink )
    {
      *(struct _LIST_ENTRY *)(a1 + 68) = *Flink;
    }
    else
    {
      *(_OWORD *)(a1 + 68) = 0LL;
    }
  }
  else
  {
    *(_OWORD *)(a1 + 68) = 0LL;
  }
  if ( (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
  {
    v8 = 0;
    CurrentThread = KeGetCurrentThread();
    Object = CurrentThread[1].WaitBlock[1].Object;
    if ( Object && CurrentThread != KeGetCurrentThread() )
    {
      v12 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
      Object = CurrentThread[1].WaitBlock[1].Object;
      v13 = v12;
      if ( Object )
      {
        ObfReferenceObjectWithTag(CurrentThread[1].WaitBlock[1].Object, 'tlfD');
        v8 = 1;
      }
      ExReleaseSpinLockShared(&PspThreadWorkOnBehalfLock, v13);
    }
    *(_QWORD *)(a1 + 56) = Object;
    if ( Object )
    {
      if ( !v8 )
      {
        ObfReferenceObjectWithTag(Object, 'tlfD');
      }
    }
    else if ( KeGetCurrentThread()->ApcState.Process[1].Padding[3] || PopEnergyEstimationEnabled )
    {
      ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
      *(_QWORD *)(a1 + 56) = CurrentThread;
    }
  }
  ObfReferenceObjectWithTag(*(PVOID *)(a1 + 40), 'tlfD');
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 48) = a4;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  result = a1;
  *(_DWORD *)(a1 + 84) = a2;
  return result;
}
