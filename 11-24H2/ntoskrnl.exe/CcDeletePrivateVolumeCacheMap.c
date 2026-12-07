/*
 * XREFs of CcDeletePrivateVolumeCacheMap
 * Callers:
 *     CcCreatePrivateVolumeCacheMap
 *     CcDrainDelayDeleteForPartitionExit
 *     CcReapPrivateVolumeCachemap
 * Callees:
 *     CcDecrementVolumeUseCountWithDelete
 *     CcDeleteNumaNode
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcForEachNumaNode
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeCancelTimer
 *     KeDelayExecutionThread
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     ZwClose
 *     ZwWaitForSingleObject
 */

void __fastcall CcDeletePrivateVolumeCacheMap(char *P)
{
  void *v1; // rbp
  __int64 v3; // rsi
  void *v4; // rcx
  __int64 v5; // rcx
  _QWORD **v6; // rbx
  _QWORD *v7; // rcx
  void *v8; // rcx
  _QWORD **v9; // r14
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rbx
  _QWORD *v14; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcDeletePrivateVolumeCacheMap-BEGIN: PVCM:%p(vid:%2lx)\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    P,
    *((_DWORD *)P + 6));
  v3 = *((_QWORD *)P + 4);
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcDeletePrivateVolumeCacheMap: PVCM:%p(vid:%2lx) Setting ExitEvent\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    P,
    *((_DWORD *)P + 6));
  KeSetEvent((PRKEVENT)P + 49, 0, 0);
  KeSetEvent((PRKEVENT)P + 50, 0, 0);
  v4 = (void *)*((_QWORD *)P + 153);
  if ( v4 )
  {
    ZwWaitForSingleObject(v4, 0, 0LL);
    ZwClose(*((HANDLE *)P + 153));
    *((_QWORD *)P + 153) = 0LL;
  }
  v5 = *((_QWORD *)P + 5);
  if ( v5 )
  {
    CcDecrementVolumeUseCountWithDelete(v5);
  }
  while ( *((_QWORD *)P + 1) != 1LL )
  {
    KeDelayExecutionThread(0, 0, &Cc5MicroSeconds);
  }
  CcDereferencePartitionAndPrivateVolumeCacheMap(v3, (__int64)P);
  if ( P[984] )
  {
    P[984] = 0;
    KeCancelTimer((PKTIMER)(P + 920));
  }
  v6 = (_QWORD **)(P + 1560);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
    {
      break;
    }
    if ( (_QWORD **)v7[1] != v6 || (v14 = (_QWORD *)*v7, *(_QWORD **)(*v7 + 8LL) != v7) )
    {
LABEL_28:
      __fastfail(3u);
    }
    *v6 = v14;
    v14[1] = v6;
    ExFreePoolWithTag(v7, 'qWcC');
  }
  v8 = (void *)*((_QWORD *)P + 134);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'pTcC');
    *((_QWORD *)P + 134) = 0LL;
  }
  CcForEachNumaNode((__int64)CcUnInitializeAsyncReadForNodeHelper, v3, (__int64)P, 0LL);
  CcForEachNumaNode((__int64)CcUninitializeAsyncLazywriteForNodeHelper, v3, (__int64)P, 0LL);
  v9 = (_QWORD **)(P + 48);
  while ( 1 )
  {
    v10 = *v9;
    if ( *v9 == v9 )
    {
      break;
    }
    if ( (_QWORD **)v10[1] != v9 )
    {
      goto LABEL_28;
    }
    v11 = (_QWORD *)*v10;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 )
    {
      goto LABEL_28;
    }
    *v9 = v11;
    v12 = (__int64)(v10 - 4);
    v11[1] = v9;
    CcDeleteNumaNode(v12);
    if ( v1 )
    {
      v12 = (__int64)v1;
    }
    v1 = (void *)v12;
  }
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'uNcC');
  }
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcDeletePrivateVolumeCacheMap-END: PVCM:%p(vid:%2lx), PVCMCount:%lu\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    P,
    *((_DWORD *)P + 6),
    *(_DWORD *)(v3 + 48) - 1);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 768), &LockHandle);
  if ( (*(_DWORD *)(v3 + 48))-- == 1 )
  {
    KeSetEvent((PRKEVENT)(v3 + 56), 0, 0);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExFreePoolWithTag(P, 'mVcC');
}
