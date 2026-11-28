/*
 * XREFs of TcpStartTimerTimeWaitTcb @ 0x140032F88
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     TcpTimeWaitTcbReceive @ 0x1400B8C30 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400AFD40 (TcpPartitionUpdateNextExpirationTick.c)
 */

void __fastcall TcpStartTimerTimeWaitTcb(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned __int64 MicrosecondCount; // rsi
  unsigned __int128 v10; // rax
  unsigned __int64 v11; // rsi
  int v12; // eax
  int v13; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = v6;
  MicrosecondCount = TcpQueryMicrosecondCount(v7, 0LL);
  v10 = MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL;
  v11 = MicrosecondCount / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v8 + 64) + 1592LL, *((_QWORD *)&v10 + 1)) )
    RtlResumeTimerWheel(*(_QWORD *)(v8 + 64) + 1592LL, (unsigned int)v11);
  v12 = 1000 * (a3 + (int)v11 / 1000);
  if ( !v12 )
    v12 = 1;
  *(_DWORD *)(a1 + 156) = v12;
  v13 = *(_DWORD *)(a1 + 152);
  if ( !v13 || v12 - v13 < 0 )
  {
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v8 + 64) + 1592LL, a1 + 136) )
      TcpPartitionUpdateNextExpirationTick(v8, *(unsigned int *)(a1 + 152));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
