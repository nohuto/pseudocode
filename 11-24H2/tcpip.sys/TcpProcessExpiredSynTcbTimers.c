/*
 * XREFs of TcpProcessExpiredSynTcbTimers
 * Callers:
 *     TcpPeriodicTimeoutHandler
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel
 *     TcpCloseSynTcb
 *     TcpCountSynRcvdRetryInPartition
 *     TcpDereferenceSynTcb
 *     TcpRetransmitSynTcbSend
 *     TcpStartTimerSynTcb
 */

void __fastcall TcpProcessExpiredSynTcbTimers(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rbx
  KSPIN_LOCK *v5; // rsi
  __int64 v6; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v8; // rbx
  KSPIN_LOCK *v9; // rbp
  KSPIN_LOCK *v10; // rcx
  int v11; // ecx
  int v12; // eax
  char v13; // r15
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // al
  __int64 v20; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1[8] + 4720) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return;
  }
  v6 = a1[8];
  if ( (int)(a2 - *(_DWORD *)(v6 + 4724)) >= 0 )
  {
    RtlUpdateCurrentTimerWheelTick(v6 + 4720, a2);
    NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(a1[8] + 4720);
    if ( NextExpiredTimerWheelEntry )
    {
      v5 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 184);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(NextExpiredTimerWheelEntry - 184 + 8)) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    while ( 1 )
    {
      if ( !v5 )
      {
        return;
      }
      v8 = (__int64)v5;
      v9 = v5;
      v10 = v5;
      v5 = 0LL;
      KeAcquireSpinLockAtDpcLevel(v10);
      v12 = *((_DWORD *)v9 + 51);
      v13 = 0;
      if ( v12 )
      {
        v14 = (unsigned int)(v12 - *((_DWORD *)v9 + 50));
        if ( (int)v14 <= 0 )
        {
          break;
        }
      }
LABEL_21:
      RtlAcquireWriteLockAtDpcLevel(*a1, &LockHandle);
      if ( (*(_BYTE *)(v8 + 138) & 1) != 0 )
      {
        if ( v13 )
        {
          v19 = *(_BYTE *)(v8 + 139);
          if ( (v19 & 1) == 0 )
          {
            *(_BYTE *)(v8 + 139) = v19 | 1;
            TcpCountSynRcvdRetryInPartition((__int64)a1);
          }
        }
      }
      RtlReturnTimerWheelEntry(a1[8] + 4720, v8 + 184);
      v20 = RtlGetNextExpiredTimerWheelEntry(a1[8] + 4720);
      if ( v20 )
      {
        v5 = (KSPIN_LOCK *)(v20 - 184);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v20 - 184 + 8)) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
      TcpDereferenceSynTcb(v8);
    }
    *((_DWORD *)v9 + 51) = 0;
    if ( *(_BYTE *)(v8 + 136) != 1 )
    {
      LOBYTE(v11) = *(_BYTE *)(v8 + 137);
      v15 = (unsigned int)(v11 + 1);
      *(_BYTE *)(v8 + 137) = v11 + 1;
      if ( (_BYTE)v11 != *(_BYTE *)(v8 + 174) )
      {
        if ( SynDropRate )
        {
          TcpStartTimerSynTcb(v8, v15, *(unsigned __int16 *)(v8 + 172) << (v11 + 1));
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        }
        else
        {
          v13 = 1;
          TcpRetransmitSynTcbSend(v8, v15);
        }
        goto LABEL_20;
      }
      LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
      v16 = 192 * v14;
      v17 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 128LL);
      v18 = (unsigned int)(*(_DWORD *)(192 * v14 + v17 + 8) + 1);
      *(_DWORD *)(v16 + v17 + 8) = v18;
      LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
      --*(_DWORD *)(192 * v18 + *(_QWORD *)(*(_QWORD *)(v8 + 72) + 128LL) + 76);
    }
    TcpCloseSynTcb(v8, 0, 2u);
LABEL_20:
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
    goto LABEL_21;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  *((_BYTE *)TimerTable + 240 * HIDWORD(KeGetPcr()[1].LockArray) + 232) = 1;
}
