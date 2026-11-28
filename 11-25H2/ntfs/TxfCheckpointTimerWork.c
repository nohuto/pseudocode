/*
 * XREFs of TxfCheckpointTimerWork @ 0x14022B29C
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B4A0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     TxfQueueDelayedRmWorkItem @ 0x140042FF4 (TxfQueueDelayedRmWorkItem.c)
 *     TxfQueueRmRestartWorkItem @ 0x14004B714 (TxfQueueRmRestartWorkItem.c)
 *     TxfDeleteTxfRmcb @ 0x140184A24 (TxfDeleteTxfRmcb.c)
 *     TxfSeekNextRm @ 0x14022B1E0 (TxfSeekNextRm.c)
 */

void __fastcall TxfCheckpointTimerWork(__int64 a1)
{
  struct _FAST_MUTEX *v2; // rdi
  __int64 v3; // rcx
  volatile signed __int32 **v4; // rbx
  volatile signed __int32 *i; // rcx
  volatile signed __int32 *v6; // rsi
  volatile signed __int32 *v7; // rbx
  bool v8; // bl
  volatile signed __int32 *v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = 0LL;
  v2 = (struct _FAST_MUTEX *)(a1 + 6256);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6256));
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL) & 0x100) == 0
    || (*(_DWORD *)(a1 + 6436) & 1) != 0
    || (v3 = *(_QWORD *)(a1 + 6248)) == 0
    || _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4)
    || (*(_DWORD *)(*(_QWORD *)(a1 + 6248) + 136LL) & 0x4000000) != 0 )
  {
    ExReleaseFastMutexUnsafe(v2);
  }
  else
  {
    ExReleaseFastMutexUnsafe(v2);
    TxfQueueRmRestartWorkItem(a1, *(_QWORD *)(a1 + 6248), 0);
  }
  ExAcquireFastMutexUnsafe(v2);
  v4 = (volatile signed __int32 **)(a1 + 5744);
  for ( i = *v4; i != (volatile signed __int32 *)v4; i = *(volatile signed __int32 **)i )
  {
    v9 = i;
    if ( _InterlockedIncrement(i + 16) > 1 )
    {
      _InterlockedAdd(i + 16, 1u);
      _InterlockedAdd(i + 13, 1u);
      _InterlockedDecrement(i + 16);
      break;
    }
    _InterlockedDecrement(i + 16);
  }
  v6 = v9;
  if ( i == (volatile signed __int32 *)v4 )
    v6 = 0LL;
  v9 = v6;
  ExReleaseFastMutexUnsafe(v2);
  while ( v6 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)v6 + 3) + 208LL));
    v7 = (volatile signed __int32 *)*((_QWORD *)v6 + 13);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)v6 + 3) + 208LL));
    KeWaitForSingleObject(*((PVOID *)v6 + 27), Executive, 0, 0, 0LL);
    v8 = v7 != v6 + 26;
    if ( *((volatile signed __int32 **)v6 + 24) != v6 + 48 )
      v8 = 1;
    KeReleaseMutex(*((PRKMUTEX *)v6 + 27), 0);
    if ( v8 )
      TxfQueueDelayedRmWorkItem((__int64)v6);
    TxfSeekNextRm(&v9);
    v6 = v9;
  }
}
