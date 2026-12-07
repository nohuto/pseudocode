/*
 * XREFs of FsRtlUninitializeOplock
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     Feature_3609177402__private_IsEnabledDeviceUsageNoInline
 *     FsRtlpClearOwner
 *     FsRtlpFreeRHOpContext
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockPerfSendData
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpSyncWithAckTimeout
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ZwYieldExecution
 */

void __stdcall FsRtlUninitializeOplock(POPLOCK Oplock)
{
  char *v1; // rdi
  __int64 v2; // rdx
  _QWORD *v3; // rax
  char *v4; // rbx
  _QWORD *v5; // rcx
  char *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  PFAST_MUTEX v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  _QWORD *v14; // r9
  __int64 v15; // rcx
  _QWORD *v16; // rax
  char *v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rsi

  v1 = (char *)*Oplock;
  if ( *Oplock )
  {
    *Oplock = 0LL;
    ExAcquireFastMutexUnsafe(*((PFAST_MUTEX *)v1 + 19));
    while ( 1 )
    {
      v3 = v1 + 88;
      v4 = (char *)*((_QWORD *)v1 + 11);
      if ( v4 == v1 + 88 )
      {
        break;
      }
      v21 = *(_QWORD *)v4;
      if ( *((_QWORD **)v4 + 1) != v3 || *(char **)(v21 + 8) != v4 )
      {
        __fastfail(3u);
      }
      *v3 = v21;
      *(_QWORD *)(v21 + 8) = v3;
      v22 = *((_QWORD *)v4 + 2);
      if ( v22 )
      {
        *(_BYTE *)(v22 + 69) = KeAcquireQueuedSpinLock(7uLL);
        _InterlockedExchange64((volatile __int64 *)(v22 + 104), 0LL);
        KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v22 + 69));
        *(_QWORD *)(v22 + 56) = 0LL;
      }
      guard_dispatch_icall_no_overrides(*((_QWORD *)v4 + 4), *((_QWORD *)v4 + 2));
      ExFreePoolWithTag(v4, 0);
    }
    while ( 1 )
    {
      v5 = v1 + 40;
      v6 = (char *)*((_QWORD *)v1 + 5);
      if ( v6 == v1 + 40 )
      {
        break;
      }
      v17 = v6 - 168;
      v18 = *((_QWORD *)v6 + 2);
      v19 = *(_QWORD *)v6;
      if ( *((_QWORD **)v6 + 1) != v5 || *(char **)(v19 + 8) != v6 )
      {
        __fastfail(3u);
      }
      *v5 = v19;
      *(_QWORD *)(v19 + 8) = v5;
      v17[69] = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)v17 + 13, 0LL);
      KeReleaseQueuedSpinLock(7uLL, v17[69]);
      ObfDereferenceObjectWithTag(*(PVOID *)(v18 + 48), 'tlfD');
      if ( *(_DWORD *)(v18 + 24) == 590400 )
      {
        v20 = *((_QWORD *)v17 + 3);
        *(_OWORD *)v20 = 0LL;
        *(_QWORD *)(v20 + 16) = 0LL;
        *(_DWORD *)v20 = 1572865;
        *(_DWORD *)(v20 + 4) = (*((_DWORD *)v1 + 36) >> 12) & 7;
        *((_QWORD *)v17 + 7) = 24LL;
      }
      else
      {
        *((_QWORD *)v17 + 7) = 8LL;
      }
      *((_DWORD *)v17 + 12) = 0;
      IofCompleteRequest((PIRP)v17, 1);
    }
    while ( 1 )
    {
      v7 = *((_QWORD *)v1 + 7);
      if ( (char *)v7 == v1 + 56 )
      {
        break;
      }
      if ( (*((_DWORD *)v1 + 36) & 0x10000) != 0 && *(_QWORD *)(v7 + 56) )
      {
        FsRtlpOplockDequeueRH(*((_QWORD *)v1 + 7), v2);
        v15 = *v14;
        v16 = (_QWORD *)v14[1];
        if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v16 != v14 )
        {
          __fastfail(3u);
        }
        *v16 = v15;
        *(_QWORD *)(v15 + 8) = v16;
        if ( *((char **)v1 + 15) == v1 + 120 )
        {
          *((_DWORD *)v1 + 36) &= 0xFFFCFFFF;
        }
        if ( *(_QWORD *)(v7 + 40) )
        {
          FsRtlpClearOwner((__int64)v1, v7);
        }
        FsRtlpFreeRHOpContext((PVOID *)v7, 1);
      }
      else
      {
        FsRtlpRemoveAndCompleteRHIrp((_QWORD *)v7, (__int64)v1, 0, 0, 0, 0, 0, 0);
      }
    }
    while ( 1 )
    {
      v8 = *((_QWORD *)v1 + 9);
      if ( (char *)v8 == v1 + 72 )
      {
        break;
      }
      FsRtlpOplockDequeueRH(*((_QWORD *)v1 + 9), v2);
      FsRtlpModifyThreadPriorities((__int64)v1, v8, 0);
      ObfDereferenceObjectWithTag(*(PVOID *)(v8 + 24), 'tlfD');
      FsRtlpClearOwner((__int64)v1, v8);
      FsRtlpOplockPerfSendData((_QWORD *)(v8 + 72));
      FsRtlpFreeRHOpContext((PVOID *)v8, 1);
    }
    v9 = *(PFAST_MUTEX *)v1;
    if ( *(_QWORD *)v1 )
    {
      v10 = *(_QWORD *)&v9[3].Contention;
      BYTE5(v9[1].Owner) = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)&v9[1].OldIrql, 0LL);
      KeReleaseQueuedSpinLock(7uLL, BYTE5(v9[1].Owner));
      if ( *(_DWORD *)(v10 + 24) == 590400 )
      {
        v11 = *(_QWORD *)&v9->Event.Header.Lock;
        *(_OWORD *)v11 = 0LL;
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_DWORD *)v11 = 1572865;
        *(_DWORD *)(v11 + 4) = (*((_DWORD *)v1 + 36) >> 12) & 7;
        *(_QWORD *)&v9[1].Count = 24LL;
      }
      else
      {
        *(_QWORD *)&v9[1].Count = 8LL;
      }
      v9->OldIrql = 0;
      IofCompleteRequest((PIRP)v9, 1);
      *(_QWORD *)v1 = 0LL;
      v12 = (void *)*((_QWORD *)v1 + 1);
      if ( v12 )
      {
        ObfDereferenceObjectWithTag(v12, 'tlfD');
      }
      FsRtlpModifyThreadPriorities((__int64)v1, 0LL, 0);
      FsRtlpClearOwner((__int64)v1, 0LL);
    }
    else
    {
      FsRtlpOplockPerfSendData((_QWORD *)v1 + 21);
    }
    FsRtlpSyncWithAckTimeout((PVOID *)v1 + 23);
    ExReleaseFastMutexUnsafe(*((PFAST_MUTEX *)v1 + 19));
    if ( (unsigned int)Feature_3609177402__private_IsEnabledDeviceUsageNoInline() )
    {
      while ( _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v1 + 20) + 8LL), 0, 0) )
      {
        ZwYieldExecution();
      }
    }
    v13 = (void *)*((_QWORD *)v1 + 17);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
    }
    if ( (unsigned int)Feature_3609177402__private_IsEnabledDeviceUsageNoInline() )
    {
      ExFreePoolWithTag(*((PVOID *)v1 + 20), 0);
    }
    ExFreePoolWithTag(*((PVOID *)v1 + 19), 0);
    ExFreePoolWithTag(v1, 0);
  }
}
