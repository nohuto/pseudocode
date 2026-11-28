/*
 * XREFs of TcpRepartitionTimerWheels @ 0x1400BF038
 * Callers:
 *     TcpRepartitionState @ 0x1400BD31C (TcpRepartitionState.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400B0100 (TcpPartitionUpdateNextExpirationTick.c)
 */

__int64 __fastcall TcpRepartitionTimerWheels(unsigned __int16 a1)
{
  __int64 v1; // rbx
  unsigned int LockArray_high; // ecx
  unsigned __int64 MicrosecondCount; // rbp
  unsigned __int128 v4; // rax
  unsigned __int64 v5; // rbp
  __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // rbx
  __int64 v9; // rdx
  char v10; // r15
  __int64 v11; // rdx
  __int64 TimerWheelEntry; // rdi
  char *PartitionFromKey; // rsi
  unsigned int v14; // r12d
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rbx
  char v19; // r12
  __int64 v20; // rdx
  __int64 v21; // rsi
  char *v22; // r15
  unsigned int v23; // r13d
  __int64 v24; // rdx
  __int64 v25; // r9
  int NextExpirationTimerWheelTick; // edx
  int v27; // edx
  char v28; // r15
  __int64 v29; // rdx
  __int64 v30; // rdi
  char *v31; // rsi
  unsigned int v32; // r12d
  __int64 v33; // rdx
  int v34; // edx
  char v36; // [rsp+60h] [rbp+8h] BYREF
  __int64 v37; // [rsp+68h] [rbp+10h]
  __int64 v38; // [rsp+70h] [rbp+18h]

  v1 = a1;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v36 = 0;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL;
  v5 = MicrosecondCount / 0x3E8;
  if ( (_WORD)v1 )
  {
    v6 = 0LL;
    v37 = v1;
    v7 = (unsigned int)v1;
    do
    {
      v8 = *(_QWORD *)((char *)PartitionTable + v6 + 64);
      v38 = v8;
      if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v8, *((_QWORD *)&v4 + 1)) )
      {
        v10 = 0;
        RtlInitializeTimerWheelEnumeration(v8);
        TimerWheelEntry = RtlEnumerateNextTimerWheelEntry(v8);
        if ( TimerWheelEntry )
        {
          do
          {
            PartitionFromKey = TcpGetPartitionFromKey(*(_QWORD *)(TimerWheelEntry - 1096), v11);
            if ( PartitionFromKey != (char *)PartitionTable + v6 )
            {
              v14 = *(_DWORD *)(TimerWheelEntry + 16);
              RtlCleanupTimerWheelEntry(v8, TimerWheelEntry, &v36);
              if ( v36 )
              {
                NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v8);
                if ( !NextExpirationTimerWheelTick )
                  v10 = 1;
                TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v6, NextExpirationTimerWheelTick);
              }
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8), v15) )
                RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), (unsigned int)v5);
              v36 = RtlInitializeTimerWheelEntry(*((_QWORD *)PartitionFromKey + 8), TimerWheelEntry, v14, 1LL);
              if ( v36 )
                TcpPartitionUpdateNextExpirationTick((__int64)PartitionFromKey, *(_DWORD *)(TimerWheelEntry + 16));
            }
            TimerWheelEntry = RtlEnumerateNextTimerWheelEntry(v8);
          }
          while ( TimerWheelEntry );
          v7 = v37;
        }
        RtlEndTimerWheelEnumeration(v8);
        if ( v10 && !(unsigned __int8)RtlIsTimerWheelSuspended(v8, v9) )
          RtlSuspendTimerWheel(v8);
      }
      v16 = v8 + 1592;
      if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v8 + 1592, v9) )
      {
        v19 = 0;
        RtlInitializeTimerWheelEnumeration(v8 + 1592);
        v21 = RtlEnumerateNextTimerWheelEntry(v8 + 1592);
        if ( v21 )
        {
          do
          {
            v22 = TcpGetPartitionFromKey(*(_QWORD *)(v21 - 120), v20);
            if ( v22 != (char *)PartitionTable + v6 )
            {
              v23 = *(_DWORD *)(v21 + 16);
              RtlCleanupTimerWheelEntry(v16, v21, &v36);
              if ( v36 )
              {
                v27 = RtlGetNextExpirationTimerWheelTick(v16);
                if ( !v27 )
                  v19 = 1;
                TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v6, v27);
              }
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v22 + 8) + 1592LL, v24) )
                RtlResumeTimerWheel(*((_QWORD *)v22 + 8) + 1592LL, (unsigned int)v5);
              LOBYTE(v25) = 1;
              v36 = RtlInitializeTimerWheelEntry(*((_QWORD *)v22 + 8) + 1592LL, v21, v23, v25);
              if ( v36 )
                TcpPartitionUpdateNextExpirationTick((__int64)v22, *(_DWORD *)(v21 + 16));
            }
            v21 = RtlEnumerateNextTimerWheelEntry(v16);
          }
          while ( v21 );
          v8 = v38;
          v7 = v37;
        }
        RtlEndTimerWheelEnumeration(v16);
        if ( v19 && !(unsigned __int8)RtlIsTimerWheelSuspended(v16, v17) )
          RtlSuspendTimerWheel(v16);
      }
      v18 = v8 + 4720;
      *(_QWORD *)&v4 = RtlIsTimerWheelSuspended(v18, v17);
      if ( !(_BYTE)v4 )
      {
        v28 = 0;
        RtlInitializeTimerWheelEnumeration(v18);
        v30 = RtlEnumerateNextTimerWheelEntry(v18);
        if ( v30 )
        {
          do
          {
            v31 = TcpGetPartitionFromKey(*(_QWORD *)(v30 - 152), v29);
            if ( v31 != (char *)PartitionTable + v6 )
            {
              v32 = *(_DWORD *)(v30 + 16);
              RtlCleanupTimerWheelEntry(v18, v30, &v36);
              if ( v36 )
              {
                v34 = RtlGetNextExpirationTimerWheelTick(v18);
                if ( !v34 )
                  v28 = 1;
                TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v6, v34);
              }
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v31 + 8) + 4720LL, v33) )
                RtlResumeTimerWheel(*((_QWORD *)v31 + 8) + 4720LL, (unsigned int)v5);
              v36 = RtlInitializeTimerWheelEntry(*((_QWORD *)v31 + 8) + 4720LL, v30, v32, 1LL);
              if ( v36 )
                TcpPartitionUpdateNextExpirationTick((__int64)v31, *(_DWORD *)(v30 + 16));
            }
            v30 = RtlEnumerateNextTimerWheelEntry(v18);
          }
          while ( v30 );
          v7 = v37;
        }
        *(_QWORD *)&v4 = RtlEndTimerWheelEnumeration(v18);
        if ( v28 )
        {
          *(_QWORD *)&v4 = RtlIsTimerWheelSuspended(v18, *((_QWORD *)&v4 + 1));
          if ( !(_BYTE)v4 )
            *(_QWORD *)&v4 = RtlSuspendTimerWheel(v18);
        }
      }
      v6 += 192LL;
      v37 = --v7;
    }
    while ( v7 );
  }
  return v4;
}
