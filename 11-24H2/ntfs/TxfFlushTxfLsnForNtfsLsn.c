/*
 * XREFs of TxfFlushTxfLsnForNtfsLsn @ 0x140230EE0
 * Callers:
 *     <none>
 * Callees:
 *     TxfLeaveFlushSyncRegion @ 0x14002D4F4 (TxfLeaveFlushSyncRegion.c)
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x140038B58 (TxfUpdateHighestFlushedLsnWithHint.c)
 *     TxfDeleteTxfRmcb @ 0x140184B04 (TxfDeleteTxfRmcb.c)
 *     TxfFlushToLsn @ 0x140231368 (TxfFlushToLsn.c)
 */

void __fastcall TxfFlushTxfLsnForNtfsLsn(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v4; // rsi
  __int64 *v5; // rdi
  __int64 i; // rcx
  __int64 v7; // rdi
  char v8; // si
  __int64 v9; // r14
  __int16 v10; // cx
  unsigned __int16 v11; // r15
  __int16 v12; // ax
  __int64 v13; // rsi
  volatile signed __int32 *j; // rdx
  unsigned int v15; // edx
  unsigned int v16; // r10d
  unsigned int v17; // r8d
  unsigned int v18; // r9d
  int v19; // ecx
  int v20; // ecx
  volatile signed __int32 *P; // [rsp+28h] [rbp-50h]
  int v22; // [rsp+90h] [rbp+18h]
  CLFS_LSN plsn1; // [rsp+98h] [rbp+20h] BYREF

  plsn1.ullOffset = 0LL;
  v4 = (struct _FAST_MUTEX *)(a1 + 6256);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6256));
  if ( *(_DWORD *)(a1 + 6432) )
  {
    ExReleaseFastMutexUnsafe(v4);
    ExAcquireFastMutexUnsafe(v4);
    v5 = (__int64 *)(a1 + 5744);
    for ( i = *v5; (__int64 *)i != v5; i = *(_QWORD *)i )
    {
      if ( _InterlockedIncrement((volatile signed __int32 *)(i + 64)) > 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(i + 64));
        _InterlockedIncrement((volatile signed __int32 *)(i + 52));
        _InterlockedDecrement((volatile signed __int32 *)(i + 64));
        if ( (__int64 *)i != v5 )
        {
          v7 = i;
          goto LABEL_7;
        }
        break;
      }
      _InterlockedDecrement((volatile signed __int32 *)(i + 64));
    }
    v7 = 0LL;
LABEL_7:
    ExReleaseFastMutexUnsafe(v4);
    while ( v7 )
    {
      v8 = 0;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v7 + 24) + 264LL));
      if ( (*(_DWORD *)(v7 + 136) & 0x40000) == 0 )
      {
        ++*(_WORD *)(v7 + 122);
        v8 = 1;
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v7 + 24) + 264LL));
      if ( v8 )
      {
        v9 = v7 + 712;
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 8912));
        v10 = *(_WORD *)(v7 + 8904);
        v11 = *(_WORD *)(v7 + 8906);
        if ( v10 == v11 )
        {
          plsn1.ullOffset = CLFS_LSN_NULL_EXT;
          v11 = *(_WORD *)(v7 + 8906);
        }
        else
        {
          while ( *(_QWORD *)(v9 + 16LL * v11) < a2 )
          {
            if ( v11 == v10 )
              goto LABEL_33;
            v11 = (v11 + 1) & 0x1FF;
          }
          if ( v11 != v10 )
            goto LABEL_34;
LABEL_33:
          v11 = (v11 - 1) & 0x1FF;
LABEL_34:
          plsn1 = *(CLFS_LSN *)(v9 + 16LL * v11 + 8);
        }
        if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 8920)) )
        {
          v15 = *(_DWORD *)(v7 + 8936) / 0xAu;
          *(_DWORD *)(v7 + 8936) = v15;
          *(_DWORD *)(v7 + 8936) = 9 * v15;
          v16 = 1000000 * ((*(unsigned __int16 *)(v7 + 8904) - *(unsigned __int16 *)(v7 + 8906) + 512) % 512);
          *(_DWORD *)(v7 + 8936) = 9 * v15 + v16 / 0xA;
          v17 = *(_DWORD *)(v7 + 8928);
          v18 = v17 + 1;
          if ( v17 )
          {
            v19 = *(_DWORD *)(v7 + 8940) / v18;
            *(_DWORD *)(v7 + 8940) = v19;
            v20 = v17 * v19;
            *(_DWORD *)(v7 + 8940) = v20;
            *(_DWORD *)(v7 + 8940) = v20 + v16 / v17;
          }
          else
          {
            *(_DWORD *)(v7 + 8940) = v16;
          }
          *(_DWORD *)(v7 + 8928) = v18;
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 8912));
          v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))TxfFlushToLsn)(v7, (CLFS_LSN)plsn1.ullOffset);
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 8912));
          if ( v22 >= 0 )
            TxfUpdateHighestFlushedLsnWithHint(v7, &plsn1, v11);
        }
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 8912));
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v7 + 24) + 264LL));
        v12 = *(_WORD *)(v7 + 122) - 1;
        *(_WORD *)(v7 + 122) = v12;
        if ( !v12 && (*(_DWORD *)(v7 + 136) & 0x40000) != 0 )
          KeSetEvent((PRKEVENT)(*(_QWORD *)(v7 + 24) + 48LL), 0, 0);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v7 + 24) + 264LL));
      }
      v13 = *(_QWORD *)(v7 + 16);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v13 + 6256));
      for ( j = *(volatile signed __int32 **)v7; ; j = *(volatile signed __int32 **)j )
      {
        if ( j == (volatile signed __int32 *)(v13 + 5744) )
          goto LABEL_21;
        P = j;
        if ( _InterlockedIncrement(j + 16) > 1 )
          break;
        _InterlockedDecrement(j + 16);
      }
      _InterlockedIncrement(j + 16);
      _InterlockedIncrement(j + 13);
      _InterlockedDecrement(j + 16);
      if ( j == (volatile signed __int32 *)(v13 + 5744) )
LABEL_21:
        P = 0LL;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v13 + 6256));
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 52));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 64), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((char *)v7);
      v7 = (__int64)P;
    }
  }
  else
  {
    ExReleaseFastMutexUnsafe(v4);
  }
}
