/*
 * XREFs of TcpStartTimerSynTcb @ 0x1400D0B3C
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1400B5EF8 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbSend @ 0x1400B9EEC (TcpSynTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400B0100 (TcpPartitionUpdateNextExpirationTick.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1400D0B10 (RtlStartTimerWheelEntryTimer.c)
 */

void __fastcall TcpStartTimerSynTcb(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rcx
  PKSPIN_LOCK *v6; // rbx
  unsigned __int64 MicrosecondCount; // rdi
  unsigned __int128 v8; // rax
  unsigned __int64 v9; // rdi
  int v10; // r8d
  __int64 v11; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  v8 = MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL;
  v9 = MicrosecondCount / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v6[8] + 590, *((_QWORD *)&v8 + 1)) )
    RtlResumeTimerWheel(v6[8] + 590, (unsigned int)v9);
  v10 = 60000;
  if ( a3 <= 0xEA60 )
    v10 = a3;
  if ( RtlStartTimerWheelEntryTimer(a1 + 184, 0, v9 + v10)
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v6[8] + 590, v11) )
  {
    TcpPartitionUpdateNextExpirationTick((__int64)v6, *(_DWORD *)(a1 + 200));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
