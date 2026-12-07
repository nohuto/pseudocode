/*
 * XREFs of IpNlpConfirmForwardReachability
 * Callers:
 *     TcpNotifyTcbDelay
 * Callees:
 *     IppConfirmNeighborReachability
 *     IppInvalidateDestinationCache
 *     IppUpdateRouteDgdState
 */

void __fastcall IpNlpConfirmForwardReachability(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned int LockArray_high; // ebp
  __int64 v6; // r15
  int v7; // edx
  _DWORD *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  char v11; // al
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // r14d
  KSPIN_LOCK *v15; // rsi
  volatile signed __int32 *v16; // rdi
  __int64 v17; // r8
  __int64 v18; // rdx
  _KLOCK_QUEUE_HANDLE v19; // [rsp+30h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v3 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = **(_QWORD **)(v3 + 8);
  IppConfirmNeighborReachability(a2);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 832), &LockHandle);
  v7 = 0;
  if ( *(int *)(v6 + 840) >= 0 )
  {
    v8 = (_DWORD *)(v6 + 896);
    do
    {
      while ( *v8 )
      {
        ;
      }
      ++v7;
      v8 += 16;
    }
    while ( v7 <= *(_DWORD *)(v6 + 840) );
  }
  if ( a2 == a1[24] )
  {
    v9 = a1[23];
    if ( !*((_DWORD *)a1 + 30) && v9 )
    {
      ++*(_DWORD *)(v9 + 140);
    }
    *((_WORD *)a1 + 48) = 1;
    v10 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v11 = *((_BYTE *)a1 + 40);
    v12 = (v10 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v10) >> 1)) >> 8;
    *((_DWORD *)a1 + 30) = v12;
    *((_DWORD *)a1 + 8) = v12;
    if ( (v11 & 0x40) != 0 )
    {
      *((_BYTE *)a1 + 40) = v11 & 0xBF;
    }
    if ( v9 )
    {
      v13 = *(_QWORD *)(v9 + 56);
      v14 = *(_DWORD *)(v9 + 132);
      memset(&v19, 0, sizeof(v19));
      v15 = (KSPIN_LOCK *)(*(_QWORD *)v13 + 256LL);
      v16 = (volatile signed __int32 *)&v15[8 * (LockArray_high & *(_DWORD *)(*(_QWORD *)v13 + 264LL)) + 8];
      _InterlockedIncrement(v16);
      if ( !KeTestSpinLock(v15) )
      {
        _InterlockedDecrement(v16);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v15, &v19);
        _InterlockedIncrement(v16);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v19);
      }
      IppUpdateRouteDgdState(v9, 0, 1, 1, 3);
      v18 = **(_QWORD **)(v9 + 56);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v18 + 264)) + 1LL) << 6)
                                                      + v18
                                                      + 256));
      if ( v14 )
      {
        IppInvalidateDestinationCache(v6, v18, v17);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
