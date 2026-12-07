/*
 * XREFs of IoSetDiskIoAttributionFromThread
 * Callers:
 *     IoAsynchronousPageWrite
 *     IopBuildAsynchronousFsdRequest
 *     IopSynchronousServiceTail
 *     IoSetIoAttributionIrp
 *     IoSynchronousPageWriteEx
 *     MiIssueAsynchronousFlush
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     IopSetDiskIoAttributionExtension
 *     IopSetDiskIoAttributionFromProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall IoSetDiskIoAttributionFromThread(__int64 a1, struct _KTHREAD *a2)
{
  _QWORD *Object; // rdi
  unsigned int v3; // ebx
  int v4; // ebp
  __int64 Process; // rdx
  _KPROCESS *v8; // rsi
  __int64 v9; // r14
  KIRQL v11; // al
  KIRQL v12; // r14
  unsigned __int64 UserWaitTime; // rax
  int v14; // eax
  KIRQL v15; // [rsp+68h] [rbp+10h]
  unsigned __int64 v16; // [rsp+70h] [rbp+18h]

  Object = a2[1].WaitBlock[1].Object;
  v3 = 0;
  v4 = 0;
  if ( !Object )
  {
    goto LABEL_21;
  }
  if ( a2 == KeGetCurrentThread() )
  {
    goto LABEL_14;
  }
  v11 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
  Object = a2[1].WaitBlock[1].Object;
  v12 = v11;
  if ( Object )
  {
    ObfReferenceObjectWithTag(a2[1].WaitBlock[1].Object, 'tlfD');
    v4 = 1;
  }
  ExReleaseSpinLockShared(&PspThreadWorkOnBehalfLock, v12);
  if ( Object )
  {
LABEL_14:
    v8 = (_KPROCESS *)Object[68];
  }
  else
  {
LABEL_21:
    if ( a2 == KeGetCurrentThread() )
    {
      Process = (__int64)a2->ApcState.Process;
      if ( (_KPROCESS *)Process != a2->Process && (int)IopSetDiskIoAttributionFromProcess(a1, Process) >= 0 )
      {
        goto LABEL_7;
      }
    }
    v8 = a2->Process;
  }
  v9 = 0LL;
  if ( v8[3].UserWaitTime )
  {
    v15 = ExAcquireSpinLockShared(&IopDiskIoAttributionLock);
    UserWaitTime = v8[3].UserWaitTime;
    v16 = UserWaitTime;
    if ( UserWaitTime )
    {
      v9 = *(_QWORD *)(UserWaitTime + 24);
    }
    ExReleaseSpinLockSharedFromDpcLevel(&IopDiskIoAttributionLock);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
    }
    __writecr8(v15);
    if ( v16 )
    {
      v14 = IopSetDiskIoAttributionExtension(a1, v9, (__int64)KeGetCurrentThread(), 0);
      if ( v14 < 0 )
      {
        v3 = v14;
      }
    }
    else
    {
      v3 = -1073741275;
    }
  }
  else
  {
    v3 = -1073741275;
  }
LABEL_7:
  if ( v4 )
  {
    ObDereferenceObjectDeferDeleteWithTag(Object, 'tlfD');
  }
  return v3;
}
