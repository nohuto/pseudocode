/*
 * XREFs of ?RmpPartitionTableActOnActivePartitions@@YAJPEAU_RM_PARTITION_TABLE@@KP6AJPEAU_RM_PARTITION@@PEAX@Z2@Z
 * Callers:
 *     ?RmpOfferLazyDecommitCheckQueueWork@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpSystemNotificationPowerCallback@@YAKPEAXK0@Z
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?RmpPartitionCleanup@@YAXPEAU_RM_PARTITION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CempListEntryIsNull
 *     memset_0
 */

__int64 __fastcall RmpPartitionTableActOnActivePartitions(
        PRTL_SRWLOCK SRWLock,
        __int64 a2,
        int (*a3)(struct _RM_PARTITION *, void *),
        void *a4)
{
  _QWORD *Ptr; // rsi
  _RTL_SRWLOCK *v8; // rdx
  __int64 i; // rdi
  volatile signed __int64 *v10; // r9
  signed __int64 *v11; // rbx
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  signed __int64 v15; // rbp
  signed __int64 v16; // rax
  bool v17; // cc
  signed __int64 v18; // rax

  Ptr = SRWLock[8].Ptr;
  memset_0(Ptr, 0, 8LL * LODWORD(SRWLock[9].Ptr));
  RtlAcquireSRWLockShared(SRWLock);
  v8 = (_RTL_SRWLOCK *)SRWLock[2].Ptr;
  for ( i = 0LL; v8 != &SRWLock[2]; v8 = (_RTL_SRWLOCK *)v8->Ptr )
  {
    v10 = (volatile signed __int64 *)&v8[-1];
    if ( ((__int64)v8[29].Ptr & 3) == 1 )
    {
      if ( _InterlockedIncrement64(v10) <= 1 )
      {
        __fastfail(0xEu);
      }
      Ptr[i] = v10;
      i = (unsigned int)(i + 1);
    }
  }
  RtlReleaseSRWLockShared(SRWLock);
  if ( (_DWORD)i )
  {
    do
    {
      v11 = (signed __int64 *)*Ptr;
      ((void (__fastcall *)(_QWORD, void *))a3)(*Ptr, a4);
      _m_prefetchw(v11);
      v12 = *v11;
      while ( v12 - 1 > 0 )
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange64(v11, v12 - 1, v12);
        if ( v13 == v12 )
        {
          goto LABEL_10;
        }
      }
      if ( v12 != 1 )
      {
        __fastfail(0xEu);
      }
      v15 = v11[3];
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v15 + 312));
      *(_DWORD *)(v15 + 320) = GetCurrentThreadId();
      v16 = _InterlockedExchangeAdd64(v11, 0xFFFFFFFFFFFFFFFFuLL);
      v17 = v16 <= 1;
      v18 = v16 - 1;
      if ( v17 )
      {
        if ( v18 )
        {
          __fastfail(0xEu);
        }
        if ( (unsigned int)CempListEntryIsNull(v11 + 1) )
        {
          RmpPartitionCleanup((struct _RM_PARTITION *)v11);
          HampFreeHeap(v11);
        }
        else
        {
          *((_DWORD *)v11 + 60) = v11[30] & 0xFFFFFFFC | 2;
          SetEvent((HANDLE)v11[8]);
        }
      }
      *(_DWORD *)(v15 + 320) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v15 + 312));
LABEL_10:
      ++Ptr;
      --i;
    }
    while ( i );
  }
  return 0LL;
}
