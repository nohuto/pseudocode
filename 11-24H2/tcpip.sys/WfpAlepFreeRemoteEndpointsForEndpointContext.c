/*
 * XREFs of WfpAlepFreeRemoteEndpointsForEndpointContext
 * Callers:
 *     WfpAlepEndpointCleanupWorkQueueRoutine
 * Callees:
 *     WfpAleDecrementWaitRef
 *     WfpAlepDeleteEntryFromTable
 *     WfpPoolAllocNonPaged
 *     WfpStringCchCopyA
 */

bool __fastcall WfpAlepFreeRemoteEndpointsForEndpointContext(PKSPIN_LOCK SpinLock)
{
  unsigned int v2; // r12d
  __int64 v3; // rsi
  _BYTE *v4; // rbx
  unsigned int v5; // ebp
  unsigned int v6; // r15d
  unsigned __int64 v7; // r14
  KIRQL CurrentIrql; // al
  _NDIS_RW_LOCK_EX *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  bool v13; // zf
  __int64 v14; // rsi
  volatile signed __int32 **v15; // rcx
  volatile signed __int32 *v16; // rax
  _QWORD *v17; // r14
  void *v18; // rsi
  _QWORD *v19; // rbp
  unsigned __int64 v20; // rsi
  _DWORD *v21; // rdx
  __int64 v23; // rdx
  __int64 v24; // rbp
  __int64 v25; // rdx
  __int64 v26; // rcx
  _QWORD *v27; // rax
  unsigned __int64 v28; // rsi
  _DWORD **v29; // rax
  __int64 v30; // rsi
  unsigned int v31; // ebp
  KIRQL v32; // al
  _NDIS_RW_LOCK_EX *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+10h] BYREF
  _BYTE *v38; // [rsp+90h] [rbp+18h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  HIDWORD(v38) = 0;
  v2 = 0;
  LODWORD(v38) = 0xF4240 / KeQueryTimeIncrement();
  v3 = pRemoteEndpointTable;
  v4 = &v38[SharedUserData.TickCountQuad];
  if ( !*(_DWORD *)pRemoteEndpointTable )
  {
    return 0;
  }
  do
  {
    v5 = *(_DWORD *)(v3 + 8);
    v6 = v2 & v5;
    v7 = (unsigned __int64)(v2 & v5) << 7;
    CurrentIrql = KeGetCurrentIrql();
    v9 = *(_NDIS_RW_LOCK_EX **)(v7 + v3 + 64);
    if ( CurrentIrql == 2 )
    {
      NdisAcquireRWLockWrite(v9, &LockState, 0);
    }
    else
    {
      NdisAcquireRWLockWrite(v9, &LockState, 0);
      if ( gWfpPerProContext )
      {
        v10 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v10 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_DWORD *)v10 = 4;
      }
    }
    v11 = pRemoteEndpointTable;
    if ( v5 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      do
      {
        v28 = v7 + v11;
        if ( gWfpPerProContext )
        {
          v29 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( **v29 == 4 )
          {
            **v29 = 0;
          }
        }
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v28 + 64), &LockState);
        v30 = pRemoteEndpointTable;
        v31 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v6 = v2 & v31;
        v7 = (unsigned __int64)(v2 & v31) << 7;
        v32 = KeGetCurrentIrql();
        v33 = *(_NDIS_RW_LOCK_EX **)(v7 + v30 + 64);
        if ( v32 == 2 )
        {
          NdisAcquireRWLockWrite(v33, &LockState, 0);
        }
        else
        {
          NdisAcquireRWLockWrite(v33, &LockState, 0);
          if ( gWfpPerProContext )
          {
            v34 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            *(_QWORD *)(v34 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            *(_DWORD *)v34 = 4;
          }
        }
        v11 = pRemoteEndpointTable;
      }
      while ( v31 != *(_DWORD *)(pRemoteEndpointTable + 8) );
    }
    v12 = 0LL;
    v38 = 0LL;
    if ( gAleDebugEnabled )
    {
      v12 = WfpPoolAllocNonPaged(0x2DuLL, 'LelA', &v38);
      if ( !v12 )
      {
        WfpStringCchCopyA((__int64)"WfpAlepFreeRemoteEndpointsForEndpointContext", 0x2DuLL, v38);
      }
    }
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
    {
      ;
    }
    v13 = gAleDebugEnabled == 1;
    SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
    if ( v13 && !v12 )
    {
      SpinLock[3] = (KSPIN_LOCK)v38;
    }
    v14 = 16LL * v6;
    do
    {
      v15 = (volatile signed __int32 **)(v14 + SpinLock[69]);
      v16 = *v15;
      if ( *v15 == (volatile signed __int32 *)v15 )
      {
        break;
      }
      v23 = *(_QWORD *)v16;
      if ( *((volatile signed __int32 ***)v16 + 1) != v15 )
      {
        goto LABEL_25;
      }
      if ( *(volatile signed __int32 **)(v23 + 8) != v16 )
      {
        goto LABEL_25;
      }
      *v15 = (volatile signed __int32 *)v23;
      v24 = (__int64)(v16 - 150);
      *(_QWORD *)(v23 + 8) = v15;
      _InterlockedOr(v16 - 138, 0x800u);
      _InterlockedAnd(v16 - 138, 0xFFFDFFFF);
      v25 = (__int64)(v16 - 22);
      v26 = *(_QWORD *)v25;
      v27 = (_QWORD *)*((_QWORD *)v16 - 10);
      if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25 || *v27 != v25 )
      {
LABEL_25:
        __fastfail(3u);
      }
      v13 = gAleDebugEnabled == 0;
      *v27 = v26;
      *(_QWORD *)(v26 + 8) = v27;
      if ( !v13 )
      {
        v35 = *(_QWORD *)(v24 + 152);
        if ( v35 != 0xBADBADFABADBADFAuLL )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v35 + 12));
        }
      }
      WfpAleDecrementWaitRef(v24 + 128);
      WfpAlepDeleteEntryFromTable(v24);
    }
    while ( (__int64)SharedUserData.TickCountQuad <= (__int64)v4 );
    v17 = (_QWORD *)(v14 + SpinLock[69]);
    v18 = 0LL;
    v13 = gAleDebugEnabled == 1;
    v19 = (_QWORD *)*v17;
    SpinLock[2] = 0LL;
    if ( v13 )
    {
      v18 = (void *)SpinLock[3];
      SpinLock[3] = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 && v18 )
    {
      ExFreePoolWithTag(v18, 0);
    }
    v20 = pRemoteEndpointTable + ((unsigned __int64)v6 << 7);
    if ( gWfpPerProContext )
    {
      v21 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v21 == 4 )
      {
        *v21 = 0;
      }
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v20 + 64), &LockState);
    v3 = pRemoteEndpointTable;
    ++v2;
  }
  while ( v2 < *(_DWORD *)pRemoteEndpointTable );
  return v19 == v17;
}
