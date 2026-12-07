/*
 * XREFs of CcDeletePartition
 * Callers:
 *     CcCreatePartition
 *     CcExitPartition
 *     CcGetPartitionWithCreate
 * Callees:
 *     CcDeleteNumaNode
 *     CcDereferencePartition
 *     CcDrainDelayDeleteForPartitionExit
 *     CcForEachNumaNode
 *     CcUninitializePartitionVacbs
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeDelayExecutionThread
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     ZwClose
 *     ZwWaitForSingleObject
 */

void __fastcall CcDeletePartition(char *P)
{
  void *v2; // rbp
  void *v3; // rcx
  KIRQL v4; // al
  __int64 v5; // rdx
  void *v6; // rcx
  _QWORD **v7; // rsi
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rbx
  _QWORD **v11; // rbx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0LL;
  KeSetEvent((PRKEVENT)(P + 1304), 0, 0);
  CcDereferencePartition((__int64)P);
  v3 = (void *)*((_QWORD *)P + 169);
  if ( v3 )
  {
    ZwWaitForSingleObject(v3, 0, 0LL);
    ZwClose(*((HANDLE *)P + 169));
    *((_QWORD *)P + 169) = 0LL;
  }
  if ( P[1048] )
  {
    P[1048] = 0;
    KeCancelTimer((PKTIMER)(P + 984));
  }
  if ( P[1293] )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(&CcGlobalPartitionLock);
    --CcPartitionCount;
    *(_QWORD *)(*((_QWORD *)P + 1) + 8LL) = 0LL;
    KeReleaseSpinLock(&CcGlobalPartitionLock, v4);
  }
  KeCancelTimer((PKTIMER)(P + 1376));
  P[1504] = 0;
  CcDrainDelayDeleteForPartitionExit((__int64)P);
  if ( CcEnablePerVolumeLazyWriter )
  {
    if ( *((_QWORD *)P + 162) )
    {
      KeWaitForSingleObject(P + 56, Executive, 0, 0, 0LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)P + 96, &LockHandle);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( CcEnablePerVolumeLazyWriter )
    {
      while ( *((char **)P + 12) == P + 96 )
      {
        KeDelayExecutionThread(0, 0, &Cc10Milliseconds);
      }
    }
  }
  v6 = (void *)*((_QWORD *)P + 142);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'pTcC');
    *((_QWORD *)P + 142) = 0LL;
  }
  CcUninitializePartitionVacbs((__int64)P, v5);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    CcForEachNumaNode((__int64)CcUnInitializeAsyncReadForNodeHelper, (__int64)P, 0LL, 0LL);
  }
  v7 = (_QWORD **)(P + 16);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == v7 )
    {
      break;
    }
    if ( (_QWORD **)v8[1] != v7 || (v9 = (_QWORD *)*v8, *(_QWORD **)(*v8 + 8LL) != v8) )
    {
LABEL_31:
      __fastfail(3u);
    }
    *v7 = v9;
    v10 = (__int64)(v8 - 4);
    v9[1] = v7;
    CcDeleteNumaNode(v10);
    if ( v2 )
    {
      v10 = (__int64)v2;
    }
    v2 = (void *)v10;
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'uNcC');
  }
  v11 = (_QWORD **)(P + 96);
  while ( 1 )
  {
    v12 = *v11;
    if ( *v11 == v11 )
    {
      break;
    }
    if ( (_QWORD **)v12[1] != v11 )
    {
      goto LABEL_31;
    }
    v13 = (_QWORD *)*v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 )
    {
      goto LABEL_31;
    }
    *v11 = v13;
    v13[1] = v11;
    ExFreePoolWithTag(v12, 'qWcC');
  }
  DbgPrintEx(0x7Fu, 2u, "CcDeletePartition: Partition Deleted=%p, PartitionObject=%p \n", P, *((const void **)P + 1));
  ExFreePoolWithTag(P, 'rPcC');
}
