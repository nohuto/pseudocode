/*
 * XREFs of IpNlpConfirmForwardReachability @ 0x1400AB4A0
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1400AABA0 (TcpNotifyTcbDelay.c)
 * Callees:
 *     IppConfirmNeighborReachability @ 0x1400AB6B0 (IppConfirmNeighborReachability.c)
 *     IppUpdateRouteDgdState @ 0x1400AB7F0 (IppUpdateRouteDgdState.c)
 *     IppInvalidateDestinationCache @ 0x1400D50E8 (IppInvalidateDestinationCache.c)
 */

void __fastcall IpNlpConfirmForwardReachability(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned int LockArray_high; // ebp
  __int64 v6; // r15
  int v7; // edx
  _DWORD *v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // kr00_8
  __int64 v11; // rdx
  char v12; // al
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // r14d
  KSPIN_LOCK *v16; // rsi
  volatile signed __int32 *v17; // rdi
  int v18; // r9d
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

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
        ;
      ++v7;
      v8 += 16;
    }
    while ( v7 <= *(_DWORD *)(v6 + 840) );
  }
  if ( a2 == a1[24] )
  {
    v9 = a1[23];
    if ( !*((_DWORD *)a1 + 30) && v9 )
      ++*(_DWORD *)(v9 + 140);
    v10 = MEMORY[0xFFFFF78000000008];
    *((_WORD *)a1 + 48) = 1;
    v11 = (v10 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v12 = *((_BYTE *)a1 + 40);
    v13 = (v11 + ((v10 / 0x2710 - v11) >> 1)) >> 8;
    *((_DWORD *)a1 + 30) = v13;
    *((_DWORD *)a1 + 8) = v13;
    if ( (v12 & 0x40) != 0 )
      *((_BYTE *)a1 + 40) = v12 & 0xBF;
    if ( v9 )
    {
      v14 = *(_QWORD *)(v9 + 56);
      v15 = *(_DWORD *)(v9 + 132);
      memset(&v19, 0, sizeof(v19));
      v16 = (KSPIN_LOCK *)(*(_QWORD *)v14 + 256LL);
      v17 = (volatile signed __int32 *)&v16[8 * (LockArray_high & *(_DWORD *)(*(_QWORD *)v14 + 264LL)) + 8];
      _InterlockedIncrement(v17);
      if ( !KeTestSpinLock(v16) )
      {
        _InterlockedDecrement(v17);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v16, &v19);
        _InterlockedIncrement(v17);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v19);
      }
      LOBYTE(v18) = 1;
      IppUpdateRouteDgdState(v9, 0, 1, v18, 3);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(**(_QWORD **)(v9 + 56) + 264LL))
                                                        + 1LL) << 6)
                                                      + **(_QWORD **)(v9 + 56)
                                                      + 256));
      if ( v15 )
        IppInvalidateDestinationCache(v6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
