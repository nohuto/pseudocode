/*
 * XREFs of CcSetLogHandleForFileEx
 * Callers:
 *     <none>
 * Callees:
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     ObfReferenceObjectWithTag
 */

void __fastcall CcSetLogHandleForFileEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PVOID Object)
{
  __int64 v5; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rsi
  unsigned __int8 CurrentIrql; // di
  _QWORD *v12; // rdx
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  bool v16; // zf
  __int64 v17; // rax
  __int64 **v18; // rdx
  __int64 *v19; // rcx
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // rdx
  __int64 v27; // rcx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int64 v35; // rax
  _KLOCK_QUEUE_HANDLE v36; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v37; // [rsp+48h] [rbp-91h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-89h] BYREF
  __int128 v39; // [rsp+68h] [rbp-71h] BYREF
  __int128 v40; // [rsp+78h] [rbp-61h]
  __int128 v41; // [rsp+88h] [rbp-51h]
  __int128 v42; // [rsp+98h] [rbp-41h]
  __int128 v43; // [rsp+A8h] [rbp-31h]
  __int128 v44; // [rsp+B8h] [rbp-21h]
  __int128 v45; // [rsp+C8h] [rbp-11h]
  __int128 v46; // [rsp+D8h] [rbp-1h]
  __int128 v47; // [rsp+E8h] [rbp+Fh]
  __int64 v48; // [rsp+F8h] [rbp+1Fh]

  v37 = 0LL;
  v5 = *(_QWORD *)(a1 + 40);
  *(_OWORD *)&v36.LockQueue.Lock = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v9 = *(_QWORD *)(v5 + 8);
  if ( !*(_DWORD *)(v9 + 4) )
  {
    KeBugCheckEx(0x34u, 0x22FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v10 = *(_QWORD **)(v9 + 536);
  if ( (*(_DWORD *)(v9 + 152) & 0x2000000) != 0 )
  {
    KeBugCheckEx(0x34u, 0x23EuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v36.LockQueue.Lock = 0LL;
  *(_QWORD *)&v36.OldIrql = &CcMasterLock;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LOBYTE(v37) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v12 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v36.LockQueue.Lock);
    if ( v12 )
    {
      KxWaitForLockOwnerShip((__int64)&v36.LockQueue.Lock, v12);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v36.LockQueue.Lock, (volatile __int64 *)&CcMasterLock);
  }
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = v10 + 96;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v13 = (_QWORD *)_InterlockedExchange64(v10 + 96, (__int64)&LockHandle);
    if ( v13 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v13);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v10 + 96);
  }
  if ( *(_QWORD *)(v9 + 248) )
  {
    v22 = *(_QWORD *)(v9 + 120);
    if ( *(_QWORD *)(v22 + 8) != v9 + 120 )
    {
      goto LABEL_18;
    }
    v23 = *(_QWORD **)(v9 + 128);
    if ( *v23 != v9 + 120 )
    {
      goto LABEL_18;
    }
    v16 = CcEnablePerVolumeLazyWriter == 0;
    *v23 = v22;
    *(_QWORD *)(v22 + 8) = v23;
    if ( !v16 )
    {
      v24 = *(_QWORD *)(v9 + 584);
      if ( *(_QWORD *)(v24 + 8) != v9 + 584 )
      {
        goto LABEL_18;
      }
      v25 = *(_QWORD **)(v9 + 592);
      if ( *v25 != v9 + 584 )
      {
        goto LABEL_18;
      }
      *v25 = v24;
      *(_QWORD *)(v24 + 8) = v25;
    }
  }
  if ( !a2 )
  {
    *(_DWORD *)(v9 + 152) &= ~0x1000000u;
    *(_QWORD *)(v9 + 248) = 0LL;
    goto LABEL_31;
  }
  v14 = (_QWORD *)(v9 + 120);
  if ( !*(_DWORD *)(v9 + 112) )
  {
    v15 = (_QWORD *)v10[83];
    if ( (_QWORD *)*v15 != v10 + 82 )
    {
      goto LABEL_18;
    }
    v16 = CcEnablePerVolumeLazyWriter == 0;
    *v14 = v10 + 82;
    *(_QWORD *)(v9 + 128) = v15;
    *v15 = v14;
    v10[83] = v14;
    if ( !v16 )
    {
      v17 = *(_QWORD *)(v9 + 600) + 624LL;
LABEL_17:
      v18 = *(__int64 ***)(v17 + 8);
      v19 = (__int64 *)(v9 + 584);
      if ( *v18 != (__int64 *)v17 )
      {
        goto LABEL_18;
      }
      *v19 = v17;
      *(_QWORD *)(v9 + 592) = v18;
      *v18 = v19;
      *(_QWORD *)(v17 + 8) = v19;
      goto LABEL_26;
    }
    goto LABEL_26;
  }
  v26 = (_QWORD *)v10[91];
  if ( (_QWORD *)*v26 != v10 + 90 )
  {
LABEL_18:
    __fastfail(3u);
  }
  v16 = CcEnablePerVolumeLazyWriter == 0;
  *v14 = v10 + 90;
  *(_QWORD *)(v9 + 128) = v26;
  *v26 = v14;
  v10[91] = v14;
  if ( !v16 )
  {
    v17 = *(_QWORD *)(v9 + 600) + 688LL;
    goto LABEL_17;
  }
LABEL_26:
  if ( !*(_QWORD *)(*(_QWORD *)(v9 + 512) + 48LL) )
  {
    memset_0(&v39, 0, 0x98uLL);
    *((_QWORD *)&v47 + 1) = -1LL;
    *(_QWORD *)&v40 = a4;
    *((_QWORD *)&v39 + 1) = a3;
    *(_QWORD *)&v39 = a2;
    if ( Object )
    {
      ObfReferenceObjectWithTag(Object, 'tlfD');
      *((_QWORD *)&v46 + 1) = Object;
    }
    v27 = *(_QWORD *)(v9 + 512);
    v28 = v40;
    *(_OWORD *)(v27 + 48) = v39;
    v29 = v41;
    *(_OWORD *)(v27 + 64) = v28;
    v30 = v42;
    *(_OWORD *)(v27 + 80) = v29;
    v31 = v43;
    *(_OWORD *)(v27 + 96) = v30;
    v32 = v44;
    *(_OWORD *)(v27 + 112) = v31;
    v33 = v45;
    *(_OWORD *)(v27 + 128) = v32;
    v34 = v47;
    *(_OWORD *)(v27 + 144) = v33;
    v35 = v48;
    *(_OWORD *)(v27 + 160) = v46;
    *(_OWORD *)(v27 + 176) = v34;
    *(_QWORD *)(v27 + 192) = v35;
  }
  v20 = *(_QWORD *)(v9 + 512) + 48LL;
  *(_QWORD *)(v9 + 248) = v20;
  if ( (*(_DWORD *)(v9 + 152) & 0x1000000) == 0 )
  {
    v21 = *(unsigned int *)(v9 + 112);
    if ( (_DWORD)v21 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v20 + 24), v21);
    }
  }
  *(_DWORD *)(v9 + 152) |= 0x1000000u;
LABEL_31:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&v36.LockQueue.Lock);
}
