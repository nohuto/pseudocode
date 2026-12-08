/*
 * XREFs of CcFlushCachePostProcess
 * Callers:
 *     CcFlushCachePriv
 *     CcQueueAsyncLazywriteCompletion
 *     CcWriteBehindAsync
 *     CcWriteBehindInternal
 * Callees:
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcPostDeferredWrites
 *     CcScheduleLazyWriteScan
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall CcFlushCachePostProcess(__int64 a1)
{
  int *v1; // r15
  __int64 v3; // rsi
  __int64 v4; // rdi
  char v5; // r12
  __int64 v6; // r13
  __int64 v7; // rax
  _BYTE *v8; // r14
  __int64 *v9; // rcx
  __int64 v10; // r15
  unsigned __int64 v11; // r9
  __int64 v12; // r8
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rbp
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17; // r8
  unsigned __int8 CurrentIrql; // bp
  _QWORD *v19; // rdx
  _BYTE *v20; // rdi
  __int64 result; // rax
  _BYTE *v22; // rax
  int v23; // eax
  int v24; // ecx
  __int64 v25; // r11
  char v26; // r8
  char v27; // r9
  unsigned __int64 v28; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  int *v30; // [rsp+70h] [rbp+8h]

  v1 = *(int **)(a1 + 112);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_BYTE *)(a1 + 132);
  v6 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v30 = v1;
  if ( *(_DWORD *)(a1 + 52) && **(_QWORD **)(a1 + 184) != *(_QWORD *)(a1 + 184) )
  {
    CcPostDeferredWrites(v6, v4);
  }
  v7 = *(_QWORD *)(a1 + 240);
  v8 = 0LL;
  if ( v7 )
  {
    v9 = (__int64 *)(v4 + 1296);
    v10 = *(unsigned int *)(a1 + 248);
    v11 = 0LL;
    v12 = 32LL;
    v13 = 1000000 * (v7 - *(_QWORD *)(a1 + 232)) / stru_140F8F5C8.QuadPart;
    if ( !v13 )
    {
      v13 = 1LL;
    }
    v14 = (unsigned int)(1000000 * v10) / v13;
    do
    {
      v15 = *v9++;
      v11 += v15;
      --v12;
    }
    while ( v12 );
    v16 = v11 >> 5;
    v17 = *(_QWORD *)(v4 + 40);
    if ( v13 + *(_QWORD *)(v17 + 424) )
    {
      *(_QWORD *)(*(_QWORD *)(v4 + 40) + 440LL) = (v14 * v13
                                                 + *(_QWORD *)(v17 + 440) * *(_QWORD *)(*(_QWORD *)(v4 + 40) + 424LL))
                                                / (*(_QWORD *)(*(_QWORD *)(v4 + 40) + 424LL) + v13);
    }
    else
    {
      v28 = *(_QWORD *)(v17 + 440);
      if ( v14 > v28 )
      {
        v28 = (unsigned int)(1000000 * v10) / v13;
      }
      *(_QWORD *)(v17 + 440) = v28;
    }
    ++*(_QWORD *)(*(_QWORD *)(v4 + 40) + 416LL);
    *(_QWORD *)(*(_QWORD *)(v4 + 40) + 424LL) += v13;
    *(_QWORD *)(*(_QWORD *)(v4 + 40) + 432LL) += v10;
    if ( !v14 )
    {
      v14 = 512LL;
    }
    v1 = v30;
    *(_QWORD *)(v4 + 8LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1280), 1u) & 0x1F) + 1296) = v14;
    *(_QWORD *)(v4 + 1288) = (v14 + 31 * v16) >> 5;
  }
  if ( v3 )
  {
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(v6 + 768);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    LockHandle.OldIrql = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v19 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v6 + 768), (__int64)&LockHandle);
      if ( v19 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v19);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(v6 + 768));
    }
    --*(_DWORD *)(v3 + 4);
    --*(_DWORD *)(v3 + 544);
    v20 = *(_BYTE **)(v3 + 536);
    if ( CcEnablePerVolumeLazyWriter )
    {
      v8 = *(_BYTE **)(v3 + 600);
    }
    if ( *(_DWORD *)(v3 + 4) )
    {
      goto LABEL_21;
    }
    if ( CcEnablePerVolumeLazyWriter )
    {
      v22 = (_BYTE *)(*(_QWORD *)(v3 + 600) + 986LL);
    }
    else
    {
      v22 = v20 + 1050;
    }
    *v22 = 1;
    v23 = *(_DWORD *)(v3 + 152);
    v24 = *(_DWORD *)(v3 + 112);
    if ( (v23 & 0x10000) != 0 )
    {
      if ( !v24 )
      {
        CcInsertIntoDirtySharedCacheMapList(v3);
      }
      v27 = 1;
      v26 = 1;
    }
    else
    {
      if ( v24 || (v23 & 0x20) != 0 )
      {
        goto LABEL_21;
      }
      CcInsertIntoDirtySharedCacheMapList(v3);
      v26 = v25 != 0;
      v27 = 0;
    }
    CcScheduleLazyWriteScan(v20, v8, v26, v27);
LABEL_21:
    if ( !v5 )
    {
      --*(_DWORD *)(v3 + 524);
    }
    if ( *(_BYTE *)(a1 + 138) && *v1 >= 0 && *(int *)(a1 + 128) >= 0 && (*(_DWORD *)(v3 + 112) || *(_DWORD *)(v3 + 524)) )
    {
      *(_DWORD *)(a1 + 128) = -1073741740;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  result = *(unsigned int *)(a1 + 128);
  if ( (int)result < 0 )
  {
    *v1 = result;
  }
  return result;
}
