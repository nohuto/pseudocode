/*
 * XREFs of CcForEachPrivateVolumeCacheMap
 * Callers:
 *     CcCoalescingCallBack
 *     CcExitPartition
 *     CcForEachPartition
 *     CcNotifyWriteBehindInternal
 *     CcPartitionTelemetryCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcDecrementPrivateVolumeUseCount
 *     CcPostPVCMForDeleteToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall CcForEachPrivateVolumeCacheMap(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r15
  char v5; // di
  _QWORD *i; // rbx
  _QWORD *v8; // rsi
  int v9; // eax
  _QWORD *v10; // r12
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = (KSPIN_LOCK *)(a1 + 768);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  for ( i = *(_QWORD **)(a1 + 32); i != (_QWORD *)(a1 + 32); i = v10 )
  {
    v8 = i - 72;
    ++*((_DWORD *)i - 143);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v5 = guard_dispatch_icall_no_overrides(a1, i - 72, a3);
    KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
    v9 = CcDecrementPrivateVolumeUseCount((__int64)(i - 72));
    v10 = (_QWORD *)*i;
    if ( !v9 )
    {
      v12 = v8[74];
      if ( *(_QWORD **)(v12 + 8) != v8 + 74
        || (v13 = (_QWORD *)v8[75], (_QWORD *)*v13 != v8 + 74)
        || (*v13 = v12, *(_QWORD *)(v12 + 8) = v13, v14 = *i, *(_QWORD **)(*i + 8LL) != i)
        || (v15 = (_QWORD *)i[1], (_QWORD *)*v15 != i) )
      {
        __fastfail(3u);
      }
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      CcPostPVCMForDeleteToPartition((__int64)(i - 72), 1, 0);
    }
    if ( !v5 )
    {
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
