/*
 * XREFs of TcpCloseSynTcb @ 0x1400BA63C
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1400B5EF8 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpInspectConnectionOnListener @ 0x1400BA2C4 (TcpInspectConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400BC790 (TcpCompleteAcceptSynTcb.c)
 *     TcpResumeConnectionOnListener @ 0x1400BD0E4 (TcpResumeConnectionOnListener.c)
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpSynTcbReceive @ 0x1401339C8 (TcpSynTcbReceive.c)
 *     TcpListenerReceive @ 0x1401362F0 (TcpListenerReceive.c)
 * Callees:
 *     TcpSynTcbSend @ 0x1400B9EEC (TcpSynTcbSend.c)
 *     TcpShutdownSynTcb @ 0x1400BC504 (TcpShutdownSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1400BC75C (TcpDereferenceSynTcb.c)
 *     TcpGetAndWriteLockPartition @ 0x1400BD2AC (TcpGetAndWriteLockPartition.c)
 */

__int64 __fastcall TcpCloseSynTcb(PKSPIN_LOCK SpinLock, char a2, KIRQL a3)
{
  bool v3; // zf
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  __int64 v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = (*((_BYTE *)SpinLock + 138) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    v7 = *(_RTL_DYNAMIC_HASH_TABLE **)(TcpGetAndWriteLockPartition(SpinLock[7], &LockHandle) + 16);
    if ( *((_BYTE *)SpinLock + 136) == 1 )
      v8 = v7 + 2;
    else
      v8 = v7 + 3;
    RtlRemoveEntryHashTable(v8, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 5), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  TcpShutdownSynTcb(SpinLock, 0LL, 0LL);
  if ( a2 )
  {
    LOBYTE(v9) = 20;
    TcpSynTcbSend((unsigned __int16 *)SpinLock, v9, a3);
  }
  else
  {
    KeReleaseSpinLock(SpinLock, a3);
  }
  return TcpDereferenceSynTcb(SpinLock);
}
