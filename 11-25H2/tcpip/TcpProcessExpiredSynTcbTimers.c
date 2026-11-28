/*
 * XREFs of TcpProcessExpiredSynTcbTimers @ 0x1400B5EF8
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1400B5FE0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpCloseSynTcb @ 0x1400BA63C (TcpCloseSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1400BC75C (TcpDereferenceSynTcb.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD890 (RtlAcquireWriteLockAtDpcLevel.c)
 *     TcpStartTimerSynTcb @ 0x1400D0B3C (TcpStartTimerSynTcb.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x140130B00 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpRetransmitSynTcbSend @ 0x1401514D4 (TcpRetransmitSynTcbSend.c)
 */

void __fastcall TcpProcessExpiredSynTcbTimers(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rbx
  KSPIN_LOCK *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  KSPIN_LOCK *v9; // rbx
  KSPIN_LOCK *v10; // rbp
  KSPIN_LOCK *v11; // rcx
  int v12; // ecx
  int v13; // eax
  char v14; // r15
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // al
  __int64 v20; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1[8] + 4720LL, v6) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return;
  }
  v7 = a1[8];
  if ( (int)(a2 - *(_DWORD *)(v7 + 4724)) >= 0 )
  {
    RtlUpdateCurrentTimerWheelTick(v7 + 4720, a2);
    NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(a1[8] + 4720LL);
    if ( NextExpiredTimerWheelEntry )
    {
      v5 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 184);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(NextExpiredTimerWheelEntry - 184 + 8)) <= 1 )
        __fastfail(0xEu);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    while ( 1 )
    {
      if ( !v5 )
        return;
      v9 = v5;
      v10 = v5;
      v11 = v5;
      v5 = 0LL;
      KeAcquireSpinLockAtDpcLevel(v11);
      v13 = *((_DWORD *)v10 + 51);
      v14 = 0;
      if ( v13 )
      {
        v15 = (unsigned int)(v13 - *((_DWORD *)v10 + 50));
        if ( (int)v15 <= 0 )
          break;
      }
LABEL_21:
      RtlAcquireWriteLockAtDpcLevel(*a1, &LockHandle);
      if ( (*((_BYTE *)v9 + 138) & 1) != 0 )
      {
        if ( v14 )
        {
          v19 = *((_BYTE *)v9 + 139);
          if ( (v19 & 1) == 0 )
          {
            *((_BYTE *)v9 + 139) = v19 | 1;
            TcpCountSynRcvdRetryInPartition(a1);
          }
        }
      }
      RtlReturnTimerWheelEntry(a1[8] + 4720LL, v9 + 23);
      v20 = RtlGetNextExpiredTimerWheelEntry(a1[8] + 4720LL);
      if ( v20 )
      {
        v5 = (KSPIN_LOCK *)(v20 - 184);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v20 - 184 + 8)) <= 1 )
          __fastfail(0xEu);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeReleaseSpinLockFromDpcLevel(v9);
      TcpDereferenceSynTcb(v9);
    }
    *((_DWORD *)v10 + 51) = 0;
    if ( *((_BYTE *)v9 + 136) != 1 )
    {
      LOBYTE(v12) = *((_BYTE *)v9 + 137);
      *((_BYTE *)v9 + 137) = v12 + 1;
      if ( (_BYTE)v12 != *((_BYTE *)v9 + 174) )
      {
        if ( SynDropRate )
        {
          TcpStartTimerSynTcb(v9, (unsigned int)(v12 + 1), *((unsigned __int16 *)v9 + 86) << (v12 + 1));
          KeReleaseSpinLockFromDpcLevel(v9);
        }
        else
        {
          v14 = 1;
          TcpRetransmitSynTcbSend(v9);
        }
        goto LABEL_20;
      }
      LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
      v16 = 192 * v15;
      v17 = *(_QWORD *)(v9[9] + 128);
      v18 = (unsigned int)(*(_DWORD *)(192 * v15 + v17 + 8) + 1);
      *(_DWORD *)(v16 + v17 + 8) = v18;
      LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
      --*(_DWORD *)(192 * v18 + *(_QWORD *)(v9[9] + 128) + 76);
    }
    TcpCloseSynTcb(v9);
LABEL_20:
    KeAcquireSpinLockAtDpcLevel(v9);
    goto LABEL_21;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  *((_BYTE *)TimerTable + 240 * HIDWORD(KeGetPcr()[1].LockArray) + 232) = 1;
}
